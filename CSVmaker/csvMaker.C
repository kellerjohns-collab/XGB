#define csvMaker_cxx
#include "csvMaker.h"
#include <TH2.h>
#include <TStyle.h>
#include <TCanvas.h>

bool CMS=false;
bool ATLAS=false;
bool combined=true;

void csvMaker::Loop()
{

  char sb = 'b';
  if(m_process.Contains("Sig")) sb = 's';

  if( (CMS&&ATLAS) || (CMS&&combined) || (ATLAS&&combined) ) return;
  
  //CMS variable list
   if(CMS) printf("sb,myWeight,EventNumber,ptL1,etaL1,phiL1,pTB1,etaB1,phiB1,pTB2,etaB2,phiB2,vbf_j1_pt,vbf_j1_eta,vbf_j1_phi,vbf_j2_pt,vbf_j2_eta,vbf_j2_phi,MET,met_phi,bin_bTagB1,bin_bTagB2,bin_bTagJ1,bin_bTagJ2,vbf_dyjj,vbf_mjj,mBB\n");

  //ATLAS variable list
   if(ATLAS) printf("sb,myWeight,EventNumber,dyjj,mjj,pTBB,mLepTop,centrality_HW,dRBB,nVeto25,mBB,dphi_HW_jj\n");

  //combined variable list
  if(combined) printf("sb,myWeight,EventNumber,ptL1,etaL1,phiL1,pTB1,etaB1,phiB1,pTB2,etaB2,phiB2,vbf_j1_pt,vbf_j1_eta,vbf_j1_phi,vbf_j2_pt,vbf_j2_eta,vbf_j2_phi,MET,met_phi,bin_bTagB1,bin_bTagB2,bin_bTagJ1,bin_bTagJ2,vbf_dyjj,vbf_mjj,mBB,pTBB,mLepTop,centrality_HW,dRBB,nVeto25,dphi_HW_jj\n");
  
   if (fChain == 0) return;
   Long64_t nentries = fChain->GetEntriesFast();

   Long64_t nbytes = 0, nb = 0;
   for (Long64_t jentry=0; jentry<nentries;jentry++) {
      Long64_t ientry = LoadTree(jentry);
      if (ientry < 0) break;
      nb = fChain->GetEntry(jentry);   nbytes += nb;

      //selection, CMS-style
      if( vbf_dyjj < 2.5) continue;
      if( vbf_mjj < 500) continue;
      if( mBB < 50 || mBB > 150) continue;
      if( MET < 30 ) continue;

      //print the variables 
      float myWeight = EventWeight;
      if(m_process.Contains("Wt") || m_process.Contains("ttbar")) myWeight = LumiWeight*MCEventWeight*PUWeight*BTagSF*TriggerSF*LeptonSF*JVTWeightResolved*fJVTSF;
      if(m_process == "WZ") myWeight = EventWeight; //Necessary because samples overlap.
      
      float bin_bTagJ1 = 1.0;
      float bin_bTagJ2 = 1.0;

      if(CMS || combined){
	for(unsigned int jj = 0; jj < jet_pt->size(); jj++){
	  if( fabs(jet_eta->at(jj) - vbf_j1_eta) < 0.1 && fabs(jet_phi->at(jj) - vbf_j1_phi) < 0.1 ) bin_bTagJ1 = jet_btagbin->at(jj);
	  if( fabs(jet_eta->at(jj) - vbf_j2_eta) < 0.1 && fabs(jet_phi->at(jj) - vbf_j2_phi) < 0.1 ) bin_bTagJ2 = jet_btagbin->at(jj);
	}
      }

      if(CMS){
	printf("%c,%4.8f,%4i,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.1f,%4.1f,%4.1f,%4.1f,%4.3f,%4.3f,%4.3f\n",
	       sb,
	       myWeight,
	       EventNumber,
	       ptL1,
	       etaL1,
	       phiL1,
	       pTB1,
	       etaB1,
	       phiB1,
	       pTB2,
	       etaB2,
	       phiB2,
	       vbf_j1_pt,
	       vbf_j1_eta,
	       vbf_j1_phi,
	       vbf_j2_pt,
	       vbf_j2_eta,
	       vbf_j2_phi,
	       MET,
	       met_phi,
	       bin_bTagB1,
	       bin_bTagB2,
	       bin_bTagJ1,
	       bin_bTagJ2,
	       vbf_dyjj,
	       vbf_mjj,
	       mBB);
      }
      
      else if(ATLAS){
	printf("%c,%4.8f,%4i,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%2.1f,%4.3f,%4.3f\n",
	       sb,
	       myWeight,
	       EventNumber,
	       vbf_dyjj,
	       vbf_mjj,
	       pTBB,
	       vbf_mLepTop,
	       vbf_centralityHW,
	       dRBB,
	       (float)vbf_nVeto25,
	       mBB,
	       vbf_dphiHWjj);
      }

      else if(combined){
	printf("%c,%4.8f,%4i,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.1f,%4.1f,%4.1f,%4.1f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%4.3f,%2.1f,%4.3f\n",
	       sb,
	       myWeight,
	       EventNumber,
	       ptL1,
	       etaL1,
	       phiL1,
	       pTB1,
	       etaB1,
	       phiB1,
	       pTB2,
	       etaB2,
	       phiB2,
	       vbf_j1_pt,
	       vbf_j1_eta,
	       vbf_j1_phi,
	       vbf_j2_pt,
	       vbf_j2_eta,
	       vbf_j2_phi,
	       MET,
	       met_phi,
	       bin_bTagB1,
	       bin_bTagB2,
	       bin_bTagJ1,
	       bin_bTagJ2,
	       vbf_dyjj,
	       vbf_mjj,
	       mBB,
	       pTBB,
	       vbf_mLepTop,
	       vbf_centralityHW,
	       dRBB,
	       (float)vbf_nVeto25,
	       vbf_dphiHWjj);
      }
      
   


   }

}
