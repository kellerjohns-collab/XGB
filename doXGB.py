import TrainXGB as trainxgb
import numpy as np
import argparse

parser = argparse.ArgumentParser()
parser.add_argument('-b', '--doBasic', dest = 'doBasic', action = 'store_true',
                    help = 'Do basic training')
parser.add_argument('-v', '--doVars', dest = 'doVars', action = 'store_true',
                    help = 'Do variable removal study')
parser.add_argument('-p', '--doHP', dest = 'doHP', action = 'store_true',
                    help = 'Do hyperparameter optimization')
parser.add_argument('-a', '--analysis', dest = 'analysis', default = 'CMS',
                    help = 'Analysis (ATLAS or CMS style)')

parser.add_argument('--eta', dest = 'def_eta', type=float, default = 0.05,
                    help = 'Default value for hyperparameter eta')
parser.add_argument('--max_depth', dest = 'def_max_depth', type=int, default = 6,
                    help = 'Default value for hyperparameter max_depth')
parser.add_argument('--subsample', dest = 'def_subsample', type = float, default = 0.7,
                    help = 'Default value for hyperparameter subsample')
parser.add_argument('--colsample_bytree', dest = 'def_colsample_bytree', type=float, default = 0.8,
                    help = 'Default value for hyperparameter colsample_bytree')
parser.add_argument('--num_boost_round', dest = 'def_num_boost_round', type=int, default = 300,
                    help = 'Default value for hyperparameter num_boost_round')

args = parser.parse_args()

if not (args.doBasic or args.doVars or args.doHP):
    print('Usage:')
    print(' -b: basic training')
    print(' -v: variable removal study')
    print(' -p: hyperparamter optimization')
    print('No action was specified. Exiting.')
    exit


variables = []
param = {}

# Booster parameters
param['eta']              = args.def_eta # learning rate
param['max_depth']        = args.def_max_depth  # maximum depth of a tree
param['subsample']        = args.def_subsample # fraction of events to train tree on
param['colsample_bytree'] = args.def_colsample_bytree # fraction of features to train tree on
num_boost_round = args.def_num_boost_round

# Learning task parameters
param['objective']   = 'binary:logistic' # objective function
param['eval_metric'] = 'error'           # evaluation metric for cross validation
#param = param + [('eval_metric', 'logloss')] + [('eval_metric', 'rmse')]             

if (args.analysis=='CMS'): variables = ["ptL1","etaL1","phiL1","pTB1","etaB1","phiB1","pTB2","etaB2","phiB2","vbf_j1_pt","vbf_j1_eta","vbf_j1_phi","vbf_j2_pt","vbf_j2_eta","vbf_j2_phi","MET","met_phi","bin_bTagB1","bin_bTagB2","bin_bTagJ1","bin_bTagJ2","vbf_dyjj","vbf_mjj","mBB"]
if (args.analysis=='ATLAS'): variables = ["vbf_dyjj","vbf_mjj","mBB","pTBB","dRBB","mLepTop","centrality_HW","nVeto25","dphi_HW_jj"]

#basic training
if args.doBasic:
    print('Performing training on ',args.analysis,' variables, using parameters:')
    print(' eta = ',param['eta'])
    print(' max depth = ',param['max_depth'])
    print(' subsample = ',param['subsample'])
    print(' column sample by tree = ',param['colsample_bytree'])
    print(' number of boost rounds = ',num_boost_round)
    output = trainxgb.TrainXGB(param,num_boost_round,variables,args.analysis,True)
    print('AUC = {:1.5}, overtraining = {:1.5} \n'.format(output[0],output[1]))


#hyper-parameter optimization
def optimize(parameter, minpoint, maxpoint, step):
    maxauc = 0.5
    bestval = minpoint
    stepsdown = 0

    nstep = round((maxpoint-minpoint)/step)+1
    print('Optimizing ',parameter,' in ',nstep,' steps of ',step,' from ',minpoint,' to ',maxpoint)
    for pp in np.linspace(minpoint,maxpoint,nstep,endpoint=True):
        if stepsdown > 2: break #after getting worse for 3 straight times, break
        if not parameter == 'num_boost_round':
            if not parameter == 'max_depth': param[parameter] = pp
            else: param[parameter] = round(pp)
            output = trainxgb.TrainXGB(param,num_boost_round,variables,args.analysis,False)
        else: output = trainxgb.TrainXGB(param,round(pp),variables,args.analysis,False)
        print(' For ',parameter,' = {:1.2}, AUC = {:1.5}, overtraining = {:1.5}'.format(pp,output[0],output[1]))
        if (output[0] > maxauc):
            maxauc = output[0]
            bestval = pp
            stepsdown = 0
        else: stepsdown = stepsdown +1

    if (bestval==minpoint) or (bestval==maxpoint): print('Warning: best value is at the edge.')
    return (bestval, maxauc)

if args.doHP:
    print('Performing hyper-parameter optimization using ',args.analysis,' variables')

    opvals = optimize('eta', max(0.01,param['eta']-0.03), 0.15, 0.01)
    print('Optimal eta is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    param['eta'] = opvals[0]
    
    opvals = optimize('max_depth', max(1,param['max_depth']-3), 15, 1)
    print('Optimal max_depth is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    param['max_depth'] = round(opvals[0])
    
    opvals = optimize('subsample', max(0.1,param['subsample']-0.3), 1.0, 0.05)
    print('Optimal subsample is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    param['subsample'] = opvals[0]
    
    opvals = optimize('colsample_bytree', max(0.1,param['colsample_bytree']-0.3), 1.0, 0.1)
    print('Optimal colsample_bytree is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    param['colsample_bytree'] = opvals[0]

    opvals = optimize('num_boost_round', max(100,num_boost_round-50), 500, 10)
    print('Optimal num_boost_round is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    num_boost_round = round(opvals[0])
    
    print('After 1 round, found parameters: ')
    print(' eta = ',param['eta'])
    print(' max_depth = ',param['max_depth'])
    print(' subsample = ',param['subsample'])
    print(' colsample_bytree = ',param['colsample_bytree'])
    print(' num_boost_round = ',num_boost_round)
    print('With an AUC of: ',opvals[1])

    opvals = optimize('eta', max(0.01,param['eta']-0.03), min(param['eta']+0.03,0.15), 0.01)
    print('Optimal eta is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    param['eta'] = opvals[0]
    
    opvals = optimize('max_depth', max(1,param['max_depth']-3), min(param['max_depth']+3,15), 1)
    print('Optimal max_depth is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    param['max_depth'] = round(opvals[0])

    opvals = optimize('subsample', max(0.1,param['subsample']-0.2), min(param['subsample']+0.2,1.0), 0.05)
    print('Optimal subsample is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    param['subsample'] = opvals[0]

    opvals = optimize('colsample_bytree', max(0.1,param['colsample_bytree']-0.3), min(param['colsample_bytree']+0.3,1.0), 0.1)
    print('Optimal colsample_bytree is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    param['colsample_bytree'] = opvals[0]

    opvals = optimize('num_boost_round', max(100,num_boost_round-40), min(500,num_boost_round+40), 10)
    print('Optimal num_boost_round is ',opvals[0],' with an auc of {}, '.format(opvals[1]))
    num_boost_round = round(opvals[0])

    print('After 2 rounds, found parameters: ')
    print(' eta = ',param['eta'])
    print(' max_depth = ',param['max_depth'])
    print(' subsample = ',param['subsample'])
    print(' colsample_bytree = ',param['colsample_bytree'])
    print(' num_boost_round = ',num_boost_round)
    print('With an AUC of: ',opvals[1])

    
    
#Variable skipping studies
if args.doVars:
    for i in range(len(variables)):
        newvars = variables[0:i]+variables[i+1:len(variables)]
        print('skipping variable ',variables[i])
        output = trainxgb.TrainXGB(param,num_boost_round,newvars,args.analysis,False)
        print('AUC = {:1.5}, overtraining = {:1.5} \n'.format(output[0],output[1]))
