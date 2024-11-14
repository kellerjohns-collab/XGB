import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
import xgboost as xgb
from typing import Any, Dict, Iterable, List, Optional, Sequence, Tuple, Union, cast


def posifier(x):
    return max(x,0.0000001)

def TrainXGB(
        Params: Union[List, Dict[str, Any]],
        num_boost_round: int,
        variables: List,
        analysis: str = 'cms',
        verbose: bool = False) -> list:

    if not(analysis=='CMS' or analysis=='ATLAS'):
        print('analysis must be ATLAS or CMS')
        return (-1.,-1.)
    
    data = pd.read_csv('mydata/data_vbfwh_comb.csv')
    
    if verbose:
        print('Size of data: {}'.format(data.shape))
        print('Number of events: {}'.format(data.shape[0]))
        print('Number of columns: {}'.format(data.shape[1]))
                    
    data['sb'] = data.sb.astype('category')
    
    #it complains about neg weight events. set neg weights to very small pos number.    
    data["pweight"] = data["myWeight"].map(posifier)
    
    #rescale so that sig and bkg have the same intergral    
    sum_sig = sum( data.pweight[i] for i in range(len(data.sb)) if data.sb[i] == 's'  )
    sum_bkg = sum( data.pweight[i] for i in range(len(data.sb)) if data.sb[i] == 'b'  )
    
    skipper = 2
    data_even = data.loc[data.EventNumber %skipper == 0]
    data_odds = data.loc[data.EventNumber %skipper != 0]

    sum_sig = sum( data.pweight[ data.sb == 's' ]  )
    sum_bkg = sum( data.pweight[ data.sb == 'b' ]  )

    if verbose:    
        print('\nNumber of signal events: {}'.format(len(data[data.sb == 's'])))
        print('Number of background events: {}'.format(len(data[data.sb == 'b'])))
        print('Number of even/odd events: ',len(data_even),'/',len(data_odds))
        print('Fraction signal: {}'.format(len(data[data.sb == 's'])/(float)(len(data[data.sb == 'b']))))    
        print('\nWeighted S/B total = {}'.format(sum_sig),'/{}'.format(sum_bkg),' = {}'.format(sum_sig/sum_bkg))        

    feature_names = pd.Index([])
    for i in range(len(data.columns)):        
        for var in variables:
            if (data.columns[i]==var):
                oldnames = feature_names
                fnames = data.columns[i:i+1]
                feature_names = oldnames.append( fnames )

    if verbose:
        print('Training on variables:')    
        for fn in feature_names:
            print(fn)
        print('\n')

    odds = xgb.DMatrix(data=data_odds[feature_names],label=data_odds.sb.cat.codes,
                       missing=-999.0,weight=data_odds.pweight)
    even = xgb.DMatrix(data=data_even[feature_names],label=data_even.sb.cat.codes,
                       missing=-999.0,weight=data_even.pweight)
    
    # Booster parameters
    Params['scale_pos_weight'] = sum_bkg/sum_sig
    
    #do the training
    booster_odds = xgb.train(Params,odds,num_boost_round=num_boost_round)
    booster_even = xgb.train(Params,even,num_boost_round=num_boost_round)
    
    if verbose:
        print(booster_odds.eval(even))
        print(booster_even.eval(odds))

    folder = 'VBFWH/'+analysis   

    booster_odds.save_model(folder+'/vbfwh_'+analysis+'_odds.ubj')
    booster_even.save_model(folder+'/vbfwh_'+analysis+'_even.ubj')
        
    data.loc[data.EventNumber %skipper != 0, 'crossbdt'] = booster_even.predict(odds) 
    data.loc[data.EventNumber %skipper == 0, 'crossbdt'] = booster_odds.predict(even)
    data.loc[data.EventNumber %skipper != 0, 'samebdt'] = booster_odds.predict(odds) 
    data.loc[data.EventNumber %skipper == 0, 'samebdt'] = booster_even.predict(even)
    

    #plot s and b
    nbins = 50
    
    def calcsep(x,y,binwidth):
        sep = 0
        for i in range(0,len(x)-1):
            sep += abs(x[i]-y[i])
        return sep*binwidth
    
    plt.figure();
    nsig_cross, _, _ = plt.hist(data.crossbdt[data.sb == 's'],bins=np.linspace(0,1,nbins+1),weights=data.pweight[data.sb == 's']*(sum_bkg/sum_sig),
                               histtype='step',color='midnightblue',label='signal test', density=True);
    nbkg_cross, _, _ = plt.hist(data.crossbdt[data.sb == 'b'],bins=np.linspace(0,1,nbins+1),weights=data.pweight[data.sb == 'b'],
                               histtype='step',color='firebrick',label='background test', density=True);
    
    nsig_same, _, _ = plt.hist(data.samebdt[data.sb == 's'],bins=np.linspace(0,1,nbins+1),weights=data.pweight[data.sb == 's']*(sum_bkg/sum_sig),
             histtype='step',color='mediumblue',label='signal train',density=True);
    nbkg_same, _, _ = plt.hist(data.samebdt[data.sb == 'b'],bins=np.linspace(0,1,nbins+1),weights=data.pweight[data.sb == 'b'],
             histtype='step',color='indianred',label='background train',density=True);
    
    separation = calcsep(nsig_cross, nbkg_cross, 1/nbins)
    
    plt.xlabel('Prediction from BDT',fontsize=12);
    plt.ylabel('Events',fontsize=12);
    plt.legend(frameon=False);
    plt.figtext(0.14,0.89,'separation = {}'.format(round(separation,3)))
    plt.savefig(folder+'/bdt.png', format='png')
    
    #overtraining indices
    overtrain_sig = 0
    overtrain_bkg = 0
    for i in range(0,nbins-1):
        overtrain_sig += abs(nsig_cross[i] - nsig_same[i])/nbins
        overtrain_bkg += abs(nbkg_cross[i] - nbkg_same[i])/nbins

    if verbose:
        print('overtraining signal = ',overtrain_sig)
        print('overtraining backgd = ',overtrain_bkg)
        
    #ROC curve
    integral_sig = sum(nsig_cross[0:nbins])
    integral_bkg = sum(nbkg_cross[0:nbins])
    
    nsignal = np.zeros(nbins);
    nbackground = np.zeros(nbins);
    for i in range(0,nbins-1):
        nsignal[i] = sum(nsig_cross[i:nbins])
        nbackground[i] = sum(nbkg_cross[i:nbins])
    
    plt.figure();
    plt.plot(nbackground/integral_bkg,nsignal/integral_sig,'o-',color='blueviolet');
    # make the plot readable
    plt.xlabel('Background efficiency',fontsize=12);
    plt.ylabel('Signal efficiency',fontsize=12);
    plt.savefig(folder+'/ROC.png', format='png')
    
    auc = 0
    for i in range(0,nbins-1):
        auc+= (nbackground[i] - nbackground[i+1])*(nsignal[i] + nsignal[i+1])/(2*integral_sig*integral_bkg)
        #print('  area from ',nbackground[i]/integral_bkg,',',nsignal[i]/integral_sig,' to ',nbackground[i+1]/integral_bkg,',',nsignal[i+1]/integral_sig,' = ',(nbackground[i] - nbackground[i+1])*(nsignal[i] + nsignal[i+1])/(2*integral_sig*integral_bkg))

    if verbose: print('ROC AUC = {}'.format(auc))
    
    #variable rankings
    imax = xgb.plot_importance(booster_odds,grid=False);
    plt.savefig(folder+'/importance_odd.png', format='png')
    imax = xgb.plot_importance(booster_even,grid=False);
    plt.savefig(folder+'/importance_even.png', format='png')

    plt.figure();

    def plotter(varname, sigdata, bkgdata, minx, maxx):
        plt.figure()
        
        mybins = nbins
        if ("bTag" in varname or "nVeto" in varname): mybins = 6
        
        sig, _, _ = plt.hist(sigdata,bins=np.linspace(minx,maxx,mybins+1),weights=data.pweight[data.sb == 's'],
                             histtype='step',color='mediumblue',label='signal',density=True);
        bkg, _, _ = plt.hist(bkgdata,bins=np.linspace(minx,maxx,mybins+1),weights=data.pweight[data.sb == 'b'],
                             histtype='step',color='indianred',label='background',density=True);

        separation = calcsep(sig, bkg, (maxx-minx)/mybins)
        plt.xlabel(varname,fontsize=12);
        plt.ylabel('Events',fontsize=12);
        plt.legend(frameon=False);
        plt.figtext(0.14,0.89,'separation = {}'.format(round(separation,3)))
        plt.savefig(folder+'/vars/'+varname+'.png', format='png')
        return
        
    if verbose:

        if('MET' in variables): plotter('MET',data.MET[data.sb == 's'],data.MET[data.sb == 'b'],20,320)
        if('bin_bTagB1' in variables): plotter('bin_bTagB1',data.bin_bTagB1[data.sb == 's'],data.bin_bTagB1[data.sb == 'b'],-0.5,5.5)
        if('bin_bTagB2' in variables): plotter('bin_bTagB2',data.bin_bTagB2[data.sb == 's'],data.bin_bTagB2[data.sb == 'b'],-0.5,5.5)
        if('bin_bTagJ1' in variables): plotter('bin_bTagJ1',data.bin_bTagJ1[data.sb == 's'],data.bin_bTagJ1[data.sb == 'b'],-0.5,5.5)
        if('bin_bTagJ2' in variables): plotter('bin_bTagJ2',data.bin_bTagJ2[data.sb == 's'],data.bin_bTagJ2[data.sb == 'b'],-0.5,5.5)                    
        if('centrality_HW' in variables): plotter('centrality_HW',data.centrality_HW[data.sb == 's'],data.centrality_HW[data.sb == 'b'],0,1.0)
        if('dphi_HW_jj' in variables): plotter('dphi_HW_jj',data.dphi_HW_jj[data.sb == 's'],data.dphi_HW_jj[data.sb == 'b'],0,3.2)
        if('drBB' in variables): plotter('dRBB',data.dRBB[data.sb == 's'],data.dRBB[data.sb == 'b'],0,5)
        if('etaB1' in variables): plotter('etaB1',data.etaB1[data.sb == 's'],data.etaB1[data.sb == 'b'],-2.5,2.5)
        if('etaB2' in variables): plotter('etaB2',data.etaB2[data.sb == 's'],data.etaB2[data.sb == 'b'],-2.5,2.5)        
        if('etaL1' in variables): plotter('etaL1',data.etaL1[data.sb == 's'],data.etaL1[data.sb == 'b'],-2.5,2.5)
        if('mBB' in variables): plotter('mBB',data.mBB[data.sb == 's'],data.mBB[data.sb == 'b'],50,150)
        if('mLepTop' in variables): plotter('mLepTop',data.mLepTop[data.sb == 's'],data.mLepTop[data.sb == 'b'],50,600)
        if('met_phi' in variables): plotter('met_phi',data.met_phi[data.sb == 's'],data.met_phi[data.sb == 'b'],-3.2,3.2)
        if('nVeto25' in variables): plotter('nVeto25',data.nVeto25[data.sb == 's'],data.nVeto25[data.sb == 'b'],-0.5,5.5)
        if('pTB1' in variables): plotter('pTB1',data.pTB1[data.sb == 's'],data.pTB1[data.sb == 'b'],40,340)
        if('pTB2' in variables): plotter('pTB2',data.pTB2[data.sb == 's'],data.pTB2[data.sb == 'b'],20,220)
        if('pTBB' in variables): plotter('pTBB',data.pTBB[data.sb == 's'],data.pTBB[data.sb == 'b'],0,600)
        if('phiB1' in variables): plotter('phiB1',data.phiB1[data.sb == 's'],data.phiB1[data.sb == 'b'],-3.2,3.2)
        if('phiB2' in variables): plotter('phiB2',data.phiB2[data.sb == 's'],data.phiB2[data.sb == 'b'],-3.2,3.2)
        if('phiL1' in variables): plotter('phiL1',data.phiL1[data.sb == 's'],data.phiL1[data.sb == 'b'],-3.2,3.2)
        if('ptL1' in variables): plotter('ptL1',data.ptL1[data.sb == 's'],data.ptL1[data.sb == 'b'],20,250)
        if('vbf_dyjj' in variables): plotter('vbf_dyjj',data.vbf_dyjj[data.sb == 's'],data.vbf_dyjj[data.sb == 'b'],2.4,8.9)
        if('vbf_j1_eta' in variables): plotter('vbf_j1_eta',data.vbf_j1_eta[data.sb == 's'],data.vbf_j1_eta[data.sb == 'b'],-5,5)        
        if('vbf_j1_phi' in variables): plotter('vbf_j1_phi',data.vbf_j1_phi[data.sb == 's'],data.vbf_j1_phi[data.sb == 'b'],-3.2,3.2)
        if('vbf_j1_pt' in variables): plotter('vbf_j1_pt',data.vbf_j1_pt[data.sb == 's'],data.vbf_j1_pt[data.sb == 'b'],20,420)
        if('vbf_j2_eta' in variables): plotter('vbf_j2_eta',data.vbf_j2_eta[data.sb == 's'],data.vbf_j2_eta[data.sb == 'b'],-5,5)        
        if('vbf_j2_phi' in variables): plotter('vbf_j2_phi',data.vbf_j2_phi[data.sb == 's'],data.vbf_j2_phi[data.sb == 'b'],-3.2,3.2)
        if('vbf_j2_pt' in variables): plotter('vbf_j2_pt',data.vbf_j2_pt[data.sb == 's'],data.vbf_j2_pt[data.sb == 'b'],20,220)
        if('vbf_mjj' in variables): plotter('vbf_mjj',data.vbf_mjj[data.sb == 's'],data.vbf_mjj[data.sb == 'b'],480,2480)

    return (auc, overtrain_sig)
