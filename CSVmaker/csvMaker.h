//////////////////////////////////////////////////////////
// This class has been automatically generated on
// Fri Oct  4 19:14:38 2024 by ROOT version 6.32.04
// from TTree NominalFull/NominalFull
// found on file: root://eoshome-j.cern.ch//eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/VBFWHlvbbPos_A.root
//////////////////////////////////////////////////////////

#ifndef csvMaker_h
#define csvMaker_h

#include <TROOT.h>
#include <TChain.h>
#include <TFile.h>

// Header file for the classes stored in the TTree if any.
#include "string"
#include "vector"
#include "vector"

class csvMaker {
public :
   TTree          *fChain;   //!pointer to the analyzed TTree or TChain
   Int_t           fCurrent; //!current Tree number in a TChain

// Fixed size dimensions of array or collections stored in the TTree if any.

   // Declaration of leaf types
   string          *sample;
   string          *Description;
   Int_t           MCChannelNumber;
   string          *EventFlavor;
   Int_t           RunNumber;
   ULong64_t       EventNumber;
   Float_t         AverageMu;
   Float_t         ActualMu;
   Float_t         AverageMuScaled;
   Float_t         ActualMuScaled;
   Float_t         MCEventWeight;
   Float_t         EventWeight;
   Float_t         BTagSF;
   Float_t         TriggerSF;
   Float_t         LumiWeight;
   Float_t         PUWeight;
   Int_t           flavB1;
   Int_t           flavB2;
   Float_t         pTV;
   Float_t         MET;
   Float_t         softMET;
   Float_t         metSig;
   Int_t           nTaus;
   Int_t           Njets_truth_pTjet30;
   Float_t         Sys__PDF260071;
   Float_t         Sys__PDF260069;
   Float_t         Sys__PDF260070;
   Float_t         Sys__PDF260068;
   Float_t         Sys__PDF260067;
   Float_t         Sys__PDF260082;
   Float_t         Sys__PDF260062;
   Float_t         Sys__PDF260042;
   Float_t         Sys__PDF260021;
   Float_t         Sys__PDF260061;
   Float_t         Sys__PDF260060;
   Float_t         Sys__PDF260088;
   Float_t         Sys__PDF260056;
   Float_t         Sys__PDF260083;
   Float_t         Sys__PDF260051;
   Float_t         Sys__PDF260049;
   Float_t         Sys__PDF260095;
   Float_t         Sys__PDF260099;
   Float_t         Sys__PDF260048;
   Float_t         Sys__PDF260046;
   Float_t         Sys__kZ093kW105;
   Float_t         Sys__PDF260045;
   Float_t         Sys__PDF260043;
   Float_t         Sys__PDF260039;
   Float_t         Sys__PDF260038;
   Float_t         Sys__PDF260037;
   Float_t         Sys__PDF260055;
   Float_t         Sys__PDF260007;
   Float_t         Sys__kZ087kW105;
   Float_t         Sys__PDF260035;
   Float_t         Sys__kZ111kW117;
   Float_t         Sys__PDF260033;
   Float_t         Sys__PDF260036;
   Float_t         Sys__PDF260090;
   Float_t         Sys__PDF260044;
   Float_t         Sys__PDF260032;
   Float_t         Sys__PDF260031;
   Float_t         Sys__PDF260030;
   Float_t         Sys__PDF260009;
   Float_t         Sys__PDF260073;
   Float_t         Sys__PDF260052;
   Float_t         Sys__PDF260019;
   Float_t         Sys__PDF260022;
   Float_t         Sys__PDF260029;
   Float_t         Sys__PDF260011;
   Float_t         Sys__PDF260064;
   Float_t         Sys__PDF260040;
   Float_t         Sys__PDF260020;
   Float_t         Sys__PDF260026;
   Float_t         Sys__PDF260006;
   Float_t         Sys__PDF260028;
   Float_t         Sys__PDF260079;
   Float_t         Sys__PDF260086;
   Float_t         Sys__MUR2_MUF1;
   Float_t         Sys__PDF260076;
   Float_t         Sys__PDF260017;
   Float_t         Sys__PDF260016;
   Float_t         Sys__MUR2_MUF2;
   Float_t         Sys__PDF260072;
   Float_t         Sys__PDF260092;
   Float_t         Sys__PDF260075;
   Float_t         Sys__PDF260078;
   Float_t         Sys__PDF260077;
   Float_t         Sys__PDF260087;
   Float_t         Sys__PDF260080;
   Float_t         Sys__PDF260074;
   Float_t         Sys__PDF260097;
   Float_t         Sys__PDF260081;
   Float_t         Sys__kZ099kW117;
   Float_t         Sys__kZ099kW111;
   Float_t         Sys__kZ108kW095;
   Float_t         Sys__kZ105kW099;
   Float_t         Sys__kZ087kW093;
   Float_t         Sys__kZ105kW105;
   Float_t         Sys__kZ105kW111;
   Float_t         Sys__PDF260094;
   Float_t         Sys__PDF260089;
   Float_t         Sys__PDF260091;
   Float_t         Sys__kZ093kW099;
   Float_t         Sys__PDF260066;
   Float_t         Sys__kZ099kW105;
   Float_t         Sys__kZ091kW113;
   Float_t         Sys__kZ111kW105;
   Float_t         Sys__PDF260005;
   Float_t         Sys__PDF260058;
   Float_t         Sys__PDF260096;
   Float_t         Sys__PDF260024;
   Float_t         Sys__PDF260085;
   Float_t         Sys__PDF260001;
   Float_t         Sys__PDF260047;
   Float_t         Sys__PDF260057;
   Float_t         Sys__PDF260093;
   Float_t         Sys__PDF266000;
   Float_t         Sys__PDF260025;
   Float_t         Sys__PDF265000;
   Float_t         Sys__PDF260054;
   Float_t         Sys__PDF260013;
   Float_t         Sys__PDF260012;
   Float_t         Sys__PDF260014;
   Float_t         Sys__PDF260053;
   Float_t         Sys__MUR1_MUF2;
   Float_t         Sys__PDF260004;
   Float_t         Sys__MUR1_MUF05;
   Float_t         Sys__MUR05_MUF05;
   Float_t         Sys__PDF260063;
   Float_t         Sys__PDF260098;
   Float_t         Sys__PDF260018;
   Float_t         Sys__PDF260027;
   Float_t         Sys__PDF260034;
   Float_t         Sys__MUR05_MUF1;
   Float_t         Sys__PDF260050;
   Float_t         Sys__PDF260010;
   Float_t         Sys__PDF260000;
   Float_t         Sys__PDF260008;
   Float_t         Sys__PDF260100;
   Float_t         Sys__PDF260084;
   Float_t         Sys__PDF260023;
   Float_t         Sys__PDF260002;
   Float_t         Sys__PDF260003;
   Float_t         Sys__PDF260041;
   Float_t         Sys__kZ094kW111;
   Float_t         Sys__PDF260059;
   Float_t         Sys__PDF260065;
   Float_t         Sys__kZ099kW093;
   Float_t         Sys__PDF260015;
   Int_t           TTBarDecay;
   Float_t         Sys__MUON_EFF_TrigSystUncertainty__1up;
   Float_t         Sys__MUON_EFF_TrigSystUncertainty__1down;
   Float_t         Sys__MUON_EFF_TrigStatUncertainty__1up;
   Float_t         Sys__MUON_EFF_TrigStatUncertainty__1down;
   Float_t         Sys__METTrigStat__1up;
   Float_t         Sys__METTrigStat__1down;
   Float_t         Sys__METTrigTop__1up;
   Float_t         Sys__METTrigTop__1down;
   Float_t         Sys__METTrigZ__1up;
   Float_t         Sys__METTrigZ__1down;
   Float_t         Sys__METTrigSumpt__1up;
   Float_t         Sys__METTrigSumpt__1down;
   Float_t         Sys__B_0;
   Float_t         Sys__B_10;
   Float_t         Sys__B_11;
   Float_t         Sys__B_12;
   Float_t         Sys__B_13;
   Float_t         Sys__B_14;
   Float_t         Sys__B_15;
   Float_t         Sys__B_16;
   Float_t         Sys__B_17;
   Float_t         Sys__B_18;
   Float_t         Sys__B_19;
   Float_t         Sys__B_1;
   Float_t         Sys__B_20;
   Float_t         Sys__B_21;
   Float_t         Sys__B_22;
   Float_t         Sys__B_23;
   Float_t         Sys__B_24;
   Float_t         Sys__B_25;
   Float_t         Sys__B_26;
   Float_t         Sys__B_27;
   Float_t         Sys__B_28;
   Float_t         Sys__B_29;
   Float_t         Sys__B_2;
   Float_t         Sys__B_30;
   Float_t         Sys__B_31;
   Float_t         Sys__B_32;
   Float_t         Sys__B_33;
   Float_t         Sys__B_34;
   Float_t         Sys__B_35;
   Float_t         Sys__B_36;
   Float_t         Sys__B_37;
   Float_t         Sys__B_38;
   Float_t         Sys__B_39;
   Float_t         Sys__B_3;
   Float_t         Sys__B_40;
   Float_t         Sys__B_41;
   Float_t         Sys__B_42;
   Float_t         Sys__B_43;
   Float_t         Sys__B_44;
   Float_t         Sys__B_4;
   Float_t         Sys__B_5;
   Float_t         Sys__B_6;
   Float_t         Sys__B_7;
   Float_t         Sys__B_8;
   Float_t         Sys__B_9;
   Float_t         Sys__C_0;
   Float_t         Sys__C_10;
   Float_t         Sys__C_11;
   Float_t         Sys__C_12;
   Float_t         Sys__C_13;
   Float_t         Sys__C_14;
   Float_t         Sys__C_15;
   Float_t         Sys__C_16;
   Float_t         Sys__C_17;
   Float_t         Sys__C_18;
   Float_t         Sys__C_19;
   Float_t         Sys__C_1;
   Float_t         Sys__C_2;
   Float_t         Sys__C_3;
   Float_t         Sys__C_4;
   Float_t         Sys__C_5;
   Float_t         Sys__C_6;
   Float_t         Sys__C_7;
   Float_t         Sys__C_8;
   Float_t         Sys__C_9;
   Float_t         Sys__Light_0;
   Float_t         Sys__Light_10;
   Float_t         Sys__Light_11;
   Float_t         Sys__Light_12;
   Float_t         Sys__Light_13;
   Float_t         Sys__Light_14;
   Float_t         Sys__Light_15;
   Float_t         Sys__Light_16;
   Float_t         Sys__Light_17;
   Float_t         Sys__Light_18;
   Float_t         Sys__Light_19;
   Float_t         Sys__Light_1;
   Float_t         Sys__Light_2;
   Float_t         Sys__Light_3;
   Float_t         Sys__Light_4;
   Float_t         Sys__Light_5;
   Float_t         Sys__Light_6;
   Float_t         Sys__Light_7;
   Float_t         Sys__Light_8;
   Float_t         Sys__Light_9;
   Int_t           nJets;
   Int_t           nSigJets;
   Int_t           nFwdJets;
   Int_t           nbJets;
   Float_t         JVTWeightResolved;
   Float_t         fJVTSF;
   Float_t         sumPtJets;
   Float_t         mBB;
   Float_t         pTBB;
   Float_t         etaBB;
   Float_t         phiBB;
   Float_t         dRBB;
   Float_t         dPhiBB;
   Float_t         dEtaBB;
   Float_t         pTB1;
   Float_t         etaB1;
   Float_t         phiB1;
   Float_t         mB1;
   Float_t         pTB2;
   Float_t         etaB2;
   Float_t         phiB2;
   Float_t         mB2;
   Float_t         bin_bTagB1;
   Float_t         bin_bTagB2;
   vector<float>   *jet_pt;
   vector<float>   *jet_eta;
   vector<float>   *jet_phi;
   vector<float>   *jet_e;
   vector<int>     *jet_truthflav;
   vector<int>     *jet_btagbin;
   Float_t         met_phi;
   Double_t        SUSYMET;
   Float_t         metOverSqrtSumET;
   Float_t         metOverSqrtHT;
   Float_t         LeptonSF;
   Int_t           nElectrons;
   Int_t           nMuons;
   Float_t         ptL1;
   Float_t         etaL1;
   Float_t         phiL1;
   Float_t         mL1;
   Int_t           chargeL1;
   Float_t         mTW;
   Float_t         vbf_j1_pt;
   Float_t         vbf_j1_eta;
   Float_t         vbf_j1_phi;
   Float_t         vbf_j1_m;
   Float_t         vbf_j2_pt;
   Float_t         vbf_j2_eta;
   Float_t         vbf_j2_phi;
   Float_t         vbf_j2_m;
   Float_t         vbf_dyjj;
   Float_t         vbf_mjj;
   Float_t         vbf_mLepTop;
   Float_t         vbf_centralityHW;
   Float_t         vbf_dphiHWjj;
   Int_t           vbf_nVeto25;
   Float_t         topoetcone20;
   Float_t         ptvarcone20;
   Int_t           passIsoNom;

   // List of branches
   TBranch        *b_sample;   //!
   TBranch        *b_Description;   //!
   TBranch        *b_MCChannelNumber;   //!
   TBranch        *b_EventFlavor;   //!
   TBranch        *b_RunNumber;   //!
   TBranch        *b_EventNumber;   //!
   TBranch        *b_AverageMu;   //!
   TBranch        *b_ActualMu;   //!
   TBranch        *b_AverageMuScaled;   //!
   TBranch        *b_ActualMuScaled;   //!
   TBranch        *b_MCEventWeight;   //!
   TBranch        *b_EventWeight;   //!
   TBranch        *b_BTagSF;   //!
   TBranch        *b_TriggerSF;   //!
   TBranch        *b_LumiWeight;   //!
   TBranch        *b_PUWeight;   //!
   TBranch        *b_flavB1;   //!
   TBranch        *b_flavB2;   //!
   TBranch        *b_pTV;   //!
   TBranch        *b_MET;   //!
   TBranch        *b_softMET;   //!
   TBranch        *b_metSig;   //!
   TBranch        *b_nTaus;   //!
   TBranch        *b_Njets_truth_pTjet30;   //!
   TBranch        *b_Sys__PDF260071;   //!
   TBranch        *b_Sys__PDF260069;   //!
   TBranch        *b_Sys__PDF260070;   //!
   TBranch        *b_Sys__PDF260068;   //!
   TBranch        *b_Sys__PDF260067;   //!
   TBranch        *b_Sys__PDF260082;   //!
   TBranch        *b_Sys__PDF260062;   //!
   TBranch        *b_Sys__PDF260042;   //!
   TBranch        *b_Sys__PDF260021;   //!
   TBranch        *b_Sys__PDF260061;   //!
   TBranch        *b_Sys__PDF260060;   //!
   TBranch        *b_Sys__PDF260088;   //!
   TBranch        *b_Sys__PDF260056;   //!
   TBranch        *b_Sys__PDF260083;   //!
   TBranch        *b_Sys__PDF260051;   //!
   TBranch        *b_Sys__PDF260049;   //!
   TBranch        *b_Sys__PDF260095;   //!
   TBranch        *b_Sys__PDF260099;   //!
   TBranch        *b_Sys__PDF260048;   //!
   TBranch        *b_Sys__PDF260046;   //!
   TBranch        *b_Sys__kZ093kW105;   //!
   TBranch        *b_Sys__PDF260045;   //!
   TBranch        *b_Sys__PDF260043;   //!
   TBranch        *b_Sys__PDF260039;   //!
   TBranch        *b_Sys__PDF260038;   //!
   TBranch        *b_Sys__PDF260037;   //!
   TBranch        *b_Sys__PDF260055;   //!
   TBranch        *b_Sys__PDF260007;   //!
   TBranch        *b_Sys__kZ087kW105;   //!
   TBranch        *b_Sys__PDF260035;   //!
   TBranch        *b_Sys__kZ111kW117;   //!
   TBranch        *b_Sys__PDF260033;   //!
   TBranch        *b_Sys__PDF260036;   //!
   TBranch        *b_Sys__PDF260090;   //!
   TBranch        *b_Sys__PDF260044;   //!
   TBranch        *b_Sys__PDF260032;   //!
   TBranch        *b_Sys__PDF260031;   //!
   TBranch        *b_Sys__PDF260030;   //!
   TBranch        *b_Sys__PDF260009;   //!
   TBranch        *b_Sys__PDF260073;   //!
   TBranch        *b_Sys__PDF260052;   //!
   TBranch        *b_Sys__PDF260019;   //!
   TBranch        *b_Sys__PDF260022;   //!
   TBranch        *b_Sys__PDF260029;   //!
   TBranch        *b_Sys__PDF260011;   //!
   TBranch        *b_Sys__PDF260064;   //!
   TBranch        *b_Sys__PDF260040;   //!
   TBranch        *b_Sys__PDF260020;   //!
   TBranch        *b_Sys__PDF260026;   //!
   TBranch        *b_Sys__PDF260006;   //!
   TBranch        *b_Sys__PDF260028;   //!
   TBranch        *b_Sys__PDF260079;   //!
   TBranch        *b_Sys__PDF260086;   //!
   TBranch        *b_Sys__MUR2_MUF1;   //!
   TBranch        *b_Sys__PDF260076;   //!
   TBranch        *b_Sys__PDF260017;   //!
   TBranch        *b_Sys__PDF260016;   //!
   TBranch        *b_Sys__MUR2_MUF2;   //!
   TBranch        *b_Sys__PDF260072;   //!
   TBranch        *b_Sys__PDF260092;   //!
   TBranch        *b_Sys__PDF260075;   //!
   TBranch        *b_Sys__PDF260078;   //!
   TBranch        *b_Sys__PDF260077;   //!
   TBranch        *b_Sys__PDF260087;   //!
   TBranch        *b_Sys__PDF260080;   //!
   TBranch        *b_Sys__PDF260074;   //!
   TBranch        *b_Sys__PDF260097;   //!
   TBranch        *b_Sys__PDF260081;   //!
   TBranch        *b_Sys__kZ099kW117;   //!
   TBranch        *b_Sys__kZ099kW111;   //!
   TBranch        *b_Sys__kZ108kW095;   //!
   TBranch        *b_Sys__kZ105kW099;   //!
   TBranch        *b_Sys__kZ087kW093;   //!
   TBranch        *b_Sys__kZ105kW105;   //!
   TBranch        *b_Sys__kZ105kW111;   //!
   TBranch        *b_Sys__PDF260094;   //!
   TBranch        *b_Sys__PDF260089;   //!
   TBranch        *b_Sys__PDF260091;   //!
   TBranch        *b_Sys__kZ093kW099;   //!
   TBranch        *b_Sys__PDF260066;   //!
   TBranch        *b_Sys__kZ099kW105;   //!
   TBranch        *b_Sys__kZ091kW113;   //!
   TBranch        *b_Sys__kZ111kW105;   //!
   TBranch        *b_Sys__PDF260005;   //!
   TBranch        *b_Sys__PDF260058;   //!
   TBranch        *b_Sys__PDF260096;   //!
   TBranch        *b_Sys__PDF260024;   //!
   TBranch        *b_Sys__PDF260085;   //!
   TBranch        *b_Sys__PDF260001;   //!
   TBranch        *b_Sys__PDF260047;   //!
   TBranch        *b_Sys__PDF260057;   //!
   TBranch        *b_Sys__PDF260093;   //!
   TBranch        *b_Sys__PDF266000;   //!
   TBranch        *b_Sys__PDF260025;   //!
   TBranch        *b_Sys__PDF265000;   //!
   TBranch        *b_Sys__PDF260054;   //!
   TBranch        *b_Sys__PDF260013;   //!
   TBranch        *b_Sys__PDF260012;   //!
   TBranch        *b_Sys__PDF260014;   //!
   TBranch        *b_Sys__PDF260053;   //!
   TBranch        *b_Sys__MUR1_MUF2;   //!
   TBranch        *b_Sys__PDF260004;   //!
   TBranch        *b_Sys__MUR1_MUF05;   //!
   TBranch        *b_Sys__MUR05_MUF05;   //!
   TBranch        *b_Sys__PDF260063;   //!
   TBranch        *b_Sys__PDF260098;   //!
   TBranch        *b_Sys__PDF260018;   //!
   TBranch        *b_Sys__PDF260027;   //!
   TBranch        *b_Sys__PDF260034;   //!
   TBranch        *b_Sys__MUR05_MUF1;   //!
   TBranch        *b_Sys__PDF260050;   //!
   TBranch        *b_Sys__PDF260010;   //!
   TBranch        *b_Sys__PDF260000;   //!
   TBranch        *b_Sys__PDF260008;   //!
   TBranch        *b_Sys__PDF260100;   //!
   TBranch        *b_Sys__PDF260084;   //!
   TBranch        *b_Sys__PDF260023;   //!
   TBranch        *b_Sys__PDF260002;   //!
   TBranch        *b_Sys__PDF260003;   //!
   TBranch        *b_Sys__PDF260041;   //!
   TBranch        *b_Sys__kZ094kW111;   //!
   TBranch        *b_Sys__PDF260059;   //!
   TBranch        *b_Sys__PDF260065;   //!
   TBranch        *b_Sys__kZ099kW093;   //!
   TBranch        *b_Sys__PDF260015;   //!
   TBranch        *b_TTBarDecay;   //!
   TBranch        *b_Sys__MUON_EFF_TrigSystUncertainty__1up;   //!
   TBranch        *b_Sys__MUON_EFF_TrigSystUncertainty__1down;   //!
   TBranch        *b_Sys__MUON_EFF_TrigStatUncertainty__1up;   //!
   TBranch        *b_Sys__MUON_EFF_TrigStatUncertainty__1down;   //!
   TBranch        *b_Sys__METTrigStat__1up;   //!
   TBranch        *b_Sys__METTrigStat__1down;   //!
   TBranch        *b_Sys__METTrigTop__1up;   //!
   TBranch        *b_Sys__METTrigTop__1down;   //!
   TBranch        *b_Sys__METTrigZ__1up;   //!
   TBranch        *b_Sys__METTrigZ__1down;   //!
   TBranch        *b_Sys__METTrigSumpt__1up;   //!
   TBranch        *b_Sys__METTrigSumpt__1down;   //!
   TBranch        *b_Sys__B_0;   //!
   TBranch        *b_Sys__B_10;   //!
   TBranch        *b_Sys__B_11;   //!
   TBranch        *b_Sys__B_12;   //!
   TBranch        *b_Sys__B_13;   //!
   TBranch        *b_Sys__B_14;   //!
   TBranch        *b_Sys__B_15;   //!
   TBranch        *b_Sys__B_16;   //!
   TBranch        *b_Sys__B_17;   //!
   TBranch        *b_Sys__B_18;   //!
   TBranch        *b_Sys__B_19;   //!
   TBranch        *b_Sys__B_1;   //!
   TBranch        *b_Sys__B_20;   //!
   TBranch        *b_Sys__B_21;   //!
   TBranch        *b_Sys__B_22;   //!
   TBranch        *b_Sys__B_23;   //!
   TBranch        *b_Sys__B_24;   //!
   TBranch        *b_Sys__B_25;   //!
   TBranch        *b_Sys__B_26;   //!
   TBranch        *b_Sys__B_27;   //!
   TBranch        *b_Sys__B_28;   //!
   TBranch        *b_Sys__B_29;   //!
   TBranch        *b_Sys__B_2;   //!
   TBranch        *b_Sys__B_30;   //!
   TBranch        *b_Sys__B_31;   //!
   TBranch        *b_Sys__B_32;   //!
   TBranch        *b_Sys__B_33;   //!
   TBranch        *b_Sys__B_34;   //!
   TBranch        *b_Sys__B_35;   //!
   TBranch        *b_Sys__B_36;   //!
   TBranch        *b_Sys__B_37;   //!
   TBranch        *b_Sys__B_38;   //!
   TBranch        *b_Sys__B_39;   //!
   TBranch        *b_Sys__B_3;   //!
   TBranch        *b_Sys__B_40;   //!
   TBranch        *b_Sys__B_41;   //!
   TBranch        *b_Sys__B_42;   //!
   TBranch        *b_Sys__B_43;   //!
   TBranch        *b_Sys__B_44;   //!
   TBranch        *b_Sys__B_4;   //!
   TBranch        *b_Sys__B_5;   //!
   TBranch        *b_Sys__B_6;   //!
   TBranch        *b_Sys__B_7;   //!
   TBranch        *b_Sys__B_8;   //!
   TBranch        *b_Sys__B_9;   //!
   TBranch        *b_Sys__C_0;   //!
   TBranch        *b_Sys__C_10;   //!
   TBranch        *b_Sys__C_11;   //!
   TBranch        *b_Sys__C_12;   //!
   TBranch        *b_Sys__C_13;   //!
   TBranch        *b_Sys__C_14;   //!
   TBranch        *b_Sys__C_15;   //!
   TBranch        *b_Sys__C_16;   //!
   TBranch        *b_Sys__C_17;   //!
   TBranch        *b_Sys__C_18;   //!
   TBranch        *b_Sys__C_19;   //!
   TBranch        *b_Sys__C_1;   //!
   TBranch        *b_Sys__C_2;   //!
   TBranch        *b_Sys__C_3;   //!
   TBranch        *b_Sys__C_4;   //!
   TBranch        *b_Sys__C_5;   //!
   TBranch        *b_Sys__C_6;   //!
   TBranch        *b_Sys__C_7;   //!
   TBranch        *b_Sys__C_8;   //!
   TBranch        *b_Sys__C_9;   //!
   TBranch        *b_Sys__Light_0;   //!
   TBranch        *b_Sys__Light_10;   //!
   TBranch        *b_Sys__Light_11;   //!
   TBranch        *b_Sys__Light_12;   //!
   TBranch        *b_Sys__Light_13;   //!
   TBranch        *b_Sys__Light_14;   //!
   TBranch        *b_Sys__Light_15;   //!
   TBranch        *b_Sys__Light_16;   //!
   TBranch        *b_Sys__Light_17;   //!
   TBranch        *b_Sys__Light_18;   //!
   TBranch        *b_Sys__Light_19;   //!
   TBranch        *b_Sys__Light_1;   //!
   TBranch        *b_Sys__Light_2;   //!
   TBranch        *b_Sys__Light_3;   //!
   TBranch        *b_Sys__Light_4;   //!
   TBranch        *b_Sys__Light_5;   //!
   TBranch        *b_Sys__Light_6;   //!
   TBranch        *b_Sys__Light_7;   //!
   TBranch        *b_Sys__Light_8;   //!
   TBranch        *b_Sys__Light_9;   //!
   TBranch        *b_nJets;   //!
   TBranch        *b_nSigJets;   //!
   TBranch        *b_nFwdJets;   //!
   TBranch        *b_nbJets;   //!
   TBranch        *b_JVTWeightResolved;   //!
   TBranch        *b_fJVTSF;   //!
   TBranch        *b_sumPtJets;   //!
   TBranch        *b_mBB;   //!
   TBranch        *b_pTBB;   //!
   TBranch        *b_etaBB;   //!
   TBranch        *b_phiBB;   //!
   TBranch        *b_dRBB;   //!
   TBranch        *b_dPhiBB;   //!
   TBranch        *b_dEtaBB;   //!
   TBranch        *b_pTB1;   //!
   TBranch        *b_etaB1;   //!
   TBranch        *b_phiB1;   //!
   TBranch        *b_mB1;   //!
   TBranch        *b_pTB2;   //!
   TBranch        *b_etaB2;   //!
   TBranch        *b_phiB2;   //!
   TBranch        *b_mB2;   //!
   TBranch        *b_bin_bTagB1;   //!
   TBranch        *b_bin_bTagB2;   //!
   TBranch        *b_jet_pt;   //!
   TBranch        *b_jet_eta;   //!
   TBranch        *b_jet_phi;   //!
   TBranch        *b_jet_e;   //!
   TBranch        *b_jet_truthflav;   //!
   TBranch        *b_jet_btagbin;   //!
   TBranch        *b_met_phi;   //!
   TBranch        *b_SUSYMET;   //!
   TBranch        *b_metOverSqrtSumET;   //!
   TBranch        *b_metOverSqrtHT;   //!
   TBranch        *b_LeptonSF;   //!
   TBranch        *b_nElectrons;   //!
   TBranch        *b_nMuons;   //!
   TBranch        *b_ptL1;   //!
   TBranch        *b_etaL1;   //!
   TBranch        *b_phiL1;   //!
   TBranch        *b_mL1;   //!
   TBranch        *b_chargeL1;   //!
   TBranch        *b_mTW;   //!
   TBranch        *b_vbf_j1_pt;   //!
   TBranch        *b_vbf_j1_eta;   //!
   TBranch        *b_vbf_j1_phi;   //!
   TBranch        *b_vbf_j1_m;   //!
   TBranch        *b_vbf_j2_pt;   //!
   TBranch        *b_vbf_j2_eta;   //!
   TBranch        *b_vbf_j2_phi;   //!
   TBranch        *b_vbf_j2_m;   //!
   TBranch        *b_vbf_dyjj;   //!
   TBranch        *b_vbf_mjj;   //!
   TBranch        *b_vbf_mLepTop;   //!
   TBranch        *b_vbf_centralityHW;   //!
   TBranch        *b_vbf_dphiHWjj;   //!
   TBranch        *b_vbf_nVeto25;   //!
   TBranch        *b_topoetcone20;   //!
   TBranch        *b_ptvarcone20;   //!
   TBranch        *b_passIsoNom;   //!

   csvMaker(TString process = "W");
   virtual ~csvMaker();
   virtual Int_t    Cut(Long64_t entry);
   virtual Int_t    GetEntry(Long64_t entry);
   virtual Long64_t LoadTree(Long64_t entry);
   virtual void     Init(TTree *tree);
   virtual void     Loop();
   virtual bool     Notify();
   virtual void     Show(Long64_t entry = -1);

   TString m_process;

  
};

#endif

#ifdef csvMaker_cxx
csvMaker::csvMaker(TString process) : fChain(0) 
{


  m_process = process;

  TChain* ch = new TChain("NominalFull;1");
  //TChain* ch = new TChain("JET_JERPD_EffectiveNP_6__1down");

  if(m_process == "W"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wenu*Sh221_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wmunu*Sh221_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wtaunu*Sh221_*.root");
  }

  if(m_process == "ttbar"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_nonallhad_PwPy8_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_E.root");
  }

  if(m_process == "WH"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/qqWlvHbbJ_PwPy8*.root");
  }

  if(m_process == "Wt"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopWt_PwPy8_*.root");
  }

  if(m_process == "WZ"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/WlvZ*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/WZjj_lvqq_EWK*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/WqqZll*.root");
  }

  if(m_process == "data"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/data*.root");
  }

  if(m_process == "SigNeg"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/VBFWHlvbbNeg_*.root");
  }

  if(m_process == "SigPos"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/VBFWHlvbbPos_*.root"); 
  }

  if(m_process == "other"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopt_PwPy8_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stops_PwPy8_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/WqqWlv*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ggWqqWlv*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Z*Zll*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ggZqqZll*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Zee*Sh221_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Zmumu*Sh221_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Ztautau*Sh221_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ggHinc*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ggZllHbb*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/qqZllHbbJ*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttHinc*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttV*.root");
  }


  if(m_process == "stopt"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopt_PwPy8_*.root");
  }

  if(m_process == "stops"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stops_PwPy8_*.root");
  }

  if(m_process == "db"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/WqqWlv*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ggWqqWlv*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Z*Zll*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ggZqqZll*.root");
  }

  if(m_process == "VV"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/VV_fulllep*.root");
  }

  if(m_process == "Z"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Zee*Sh221_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Zmumu*Sh221_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Ztautau*Sh221_*.root");
  }

  if(m_process == "Z_Sh2211"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Zee*Sh2211_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Zmumu*Sh2211_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Ztautau*Sh2211_*.root");
  }

  if(m_process == "H"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ggHinc*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ggZllHbb*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/qqZllHbbJ*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttHinc*.root");
  }

  if(m_process == "ttH"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttHinc*.root");
  }

  if(m_process == "ttV"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttV*.root");
  }

  if(m_process == "WZjjEWK"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/WZjj_lvqq_EWK*.root");
  }

  if(m_process == "W_MGPy8"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wenu*MGPy8_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wmunu*MGPy8_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wtaunu*MGPy8_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wenu*MGPy8_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wmunu*MGPy8_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wtaunu*MGPy8_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wenu*MGPy8_E.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wmunu*MGPy8_E.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wtaunu*MGPy8_E.root");
  }

  if(m_process == "W_Sh2211"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wenu*Sh2211_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wmunu*Sh2211_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wtaunu*Sh2211_*.root");
  }

  if(m_process == "W_FxFx"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wenu*FxFx_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wmunu*FxFx_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/Wtaunu*FxFx_*.root");
  }

  if(m_process == "Wt_aMC"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopWt_aMCatNLO_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopWt_aMCatNLO_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopWt_aMCatNLO_E.root");
  }

  if(m_process == "Wt_DS"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopWt_DS_PwPy8_*.root");
  }

  if(m_process == "Wt_Herwig"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopWt_PwHwg7_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopWt_PwHwg7_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/stopWt_PwHwg7_E.root");
  }

  if(m_process == "ttbar_aMC"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_*aMCatNLO*.root");
  }

  if(m_process == "ttbar_Herwig"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_*PwHwg7*.root");
  }

  if(m_process == "ttbar_RadHi"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_*RadHi*.root");
  }  

  if(m_process == "ttbar_RadLo" || m_process == "ttbar_RadHiPrime"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_nonallhad_PwPy8_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_E.root");
  }

  if(m_process == "SigTest"){
    //ch->Add("~/CxAODReader/rundir/SigET/Reader_1L_33-24_a_Resolved_D_D/data-MVATree/VBFWHlvbbNeg.root");
    //ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Sample_v02/VBFWHlvbbNeg.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/SigTruthJets/VBFWHlvbbPos_*.root"); 
  }

  if(m_process == "VBFW"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/VBFW*Sh221*.root");
  }

  if(m_process == "ttbar_allhad"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_allhad*.root");
  }

  if(m_process == "ttbar04"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_04/ttbar_nonallhad_PwPy8_*.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_04/ttbar_dilep_PwPy8_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_04/ttbar_dilep_PwPy8_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_04/ttbar_dilep_PwPy8_E.root");
  }

  if(m_process == "ttbar_dilep"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_A.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_D.root");
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_dilep_PwPy8_E.root");
  }

  if(m_process == "ttbar_SL"){
    ch->Add("/eos/user/j/jkeller/EasyTreeOutputs/Hadded_01_03/ttbar_nonallhad_PwPy8_*.root");
  }


  Init(ch);
  Loop();

}

csvMaker::~csvMaker()
{
   if (!fChain) return;
   delete fChain->GetCurrentFile();
}

Int_t csvMaker::GetEntry(Long64_t entry)
{
// Read contents of entry.
   if (!fChain) return 0;
   return fChain->GetEntry(entry);
}
Long64_t csvMaker::LoadTree(Long64_t entry)
{
// Set the environment to read one entry
   if (!fChain) return -5;
   Long64_t centry = fChain->LoadTree(entry);
   if (centry < 0) return centry;
   if (fChain->GetTreeNumber() != fCurrent) {
      fCurrent = fChain->GetTreeNumber();
      Notify();
   }
   return centry;
}

void csvMaker::Init(TTree *tree)
{
   // The Init() function is called when the selector needs to initialize
   // a new tree or chain. Typically here the branch addresses and branch
   // pointers of the tree will be set.
   // It is normally not necessary to make changes to the generated
   // code, but the routine can be extended by the user if needed.
   // Init() will be called many times when running on PROOF
   // (once per file to be processed).

   // Set object pointer
   sample = 0;
   Description = 0;
   EventFlavor = 0;
   jet_pt = 0;
   jet_eta = 0;
   jet_phi = 0;
   jet_e = 0;
   jet_truthflav = 0;
   jet_btagbin = 0;
   // Set branch addresses and branch pointers
   if (!tree) return;
   fChain = tree;
   fCurrent = -1;
   fChain->SetMakeClass(1);

   fChain->SetBranchAddress("sample", &sample, &b_sample);
   fChain->SetBranchAddress("Description", &Description, &b_Description);
   fChain->SetBranchAddress("MCChannelNumber", &MCChannelNumber, &b_MCChannelNumber);
   fChain->SetBranchAddress("EventFlavor", &EventFlavor, &b_EventFlavor);
   fChain->SetBranchAddress("RunNumber", &RunNumber, &b_RunNumber);
   fChain->SetBranchAddress("EventNumber", &EventNumber, &b_EventNumber);
   fChain->SetBranchAddress("AverageMu", &AverageMu, &b_AverageMu);
   fChain->SetBranchAddress("ActualMu", &ActualMu, &b_ActualMu);
   fChain->SetBranchAddress("AverageMuScaled", &AverageMuScaled, &b_AverageMuScaled);
   fChain->SetBranchAddress("ActualMuScaled", &ActualMuScaled, &b_ActualMuScaled);
   fChain->SetBranchAddress("MCEventWeight", &MCEventWeight, &b_MCEventWeight);
   fChain->SetBranchAddress("EventWeight", &EventWeight, &b_EventWeight);
   fChain->SetBranchAddress("BTagSF", &BTagSF, &b_BTagSF);
   fChain->SetBranchAddress("TriggerSF", &TriggerSF, &b_TriggerSF);
   fChain->SetBranchAddress("LumiWeight", &LumiWeight, &b_LumiWeight);
   fChain->SetBranchAddress("PUWeight", &PUWeight, &b_PUWeight);
   fChain->SetBranchAddress("flavB1", &flavB1, &b_flavB1);
   fChain->SetBranchAddress("flavB2", &flavB2, &b_flavB2);
   fChain->SetBranchAddress("pTV", &pTV, &b_pTV);
   fChain->SetBranchAddress("MET", &MET, &b_MET);
   fChain->SetBranchAddress("softMET", &softMET, &b_softMET);
   fChain->SetBranchAddress("metSig", &metSig, &b_metSig);
   fChain->SetBranchAddress("nTaus", &nTaus, &b_nTaus);
   fChain->SetBranchAddress("Njets_truth_pTjet30", &Njets_truth_pTjet30, &b_Njets_truth_pTjet30);
   // fChain->SetBranchAddress("Sys__PDF260071", &Sys__PDF260071, &b_Sys__PDF260071);
   // fChain->SetBranchAddress("Sys__PDF260069", &Sys__PDF260069, &b_Sys__PDF260069);
   // fChain->SetBranchAddress("Sys__PDF260070", &Sys__PDF260070, &b_Sys__PDF260070);
   // fChain->SetBranchAddress("Sys__PDF260068", &Sys__PDF260068, &b_Sys__PDF260068);
   // fChain->SetBranchAddress("Sys__PDF260067", &Sys__PDF260067, &b_Sys__PDF260067);
   // fChain->SetBranchAddress("Sys__PDF260082", &Sys__PDF260082, &b_Sys__PDF260082);
   // fChain->SetBranchAddress("Sys__PDF260062", &Sys__PDF260062, &b_Sys__PDF260062);
   // fChain->SetBranchAddress("Sys__PDF260042", &Sys__PDF260042, &b_Sys__PDF260042);
   // fChain->SetBranchAddress("Sys__PDF260021", &Sys__PDF260021, &b_Sys__PDF260021);
   // fChain->SetBranchAddress("Sys__PDF260061", &Sys__PDF260061, &b_Sys__PDF260061);
   // fChain->SetBranchAddress("Sys__PDF260060", &Sys__PDF260060, &b_Sys__PDF260060);
   // fChain->SetBranchAddress("Sys__PDF260088", &Sys__PDF260088, &b_Sys__PDF260088);
   // fChain->SetBranchAddress("Sys__PDF260056", &Sys__PDF260056, &b_Sys__PDF260056);
   // fChain->SetBranchAddress("Sys__PDF260083", &Sys__PDF260083, &b_Sys__PDF260083);
   // fChain->SetBranchAddress("Sys__PDF260051", &Sys__PDF260051, &b_Sys__PDF260051);
   // fChain->SetBranchAddress("Sys__PDF260049", &Sys__PDF260049, &b_Sys__PDF260049);
   // fChain->SetBranchAddress("Sys__PDF260095", &Sys__PDF260095, &b_Sys__PDF260095);
   // fChain->SetBranchAddress("Sys__PDF260099", &Sys__PDF260099, &b_Sys__PDF260099);
   // fChain->SetBranchAddress("Sys__PDF260048", &Sys__PDF260048, &b_Sys__PDF260048);
   // fChain->SetBranchAddress("Sys__PDF260046", &Sys__PDF260046, &b_Sys__PDF260046);
   // fChain->SetBranchAddress("Sys__kZ093kW105", &Sys__kZ093kW105, &b_Sys__kZ093kW105);
   // fChain->SetBranchAddress("Sys__PDF260045", &Sys__PDF260045, &b_Sys__PDF260045);
   // fChain->SetBranchAddress("Sys__PDF260043", &Sys__PDF260043, &b_Sys__PDF260043);
   // fChain->SetBranchAddress("Sys__PDF260039", &Sys__PDF260039, &b_Sys__PDF260039);
   // fChain->SetBranchAddress("Sys__PDF260038", &Sys__PDF260038, &b_Sys__PDF260038);
   // fChain->SetBranchAddress("Sys__PDF260037", &Sys__PDF260037, &b_Sys__PDF260037);
   // fChain->SetBranchAddress("Sys__PDF260055", &Sys__PDF260055, &b_Sys__PDF260055);
   // fChain->SetBranchAddress("Sys__PDF260007", &Sys__PDF260007, &b_Sys__PDF260007);
   // fChain->SetBranchAddress("Sys__kZ087kW105", &Sys__kZ087kW105, &b_Sys__kZ087kW105);
   // fChain->SetBranchAddress("Sys__PDF260035", &Sys__PDF260035, &b_Sys__PDF260035);
   // fChain->SetBranchAddress("Sys__kZ111kW117", &Sys__kZ111kW117, &b_Sys__kZ111kW117);
   // fChain->SetBranchAddress("Sys__PDF260033", &Sys__PDF260033, &b_Sys__PDF260033);
   // fChain->SetBranchAddress("Sys__PDF260036", &Sys__PDF260036, &b_Sys__PDF260036);
   // fChain->SetBranchAddress("Sys__PDF260090", &Sys__PDF260090, &b_Sys__PDF260090);
   // fChain->SetBranchAddress("Sys__PDF260044", &Sys__PDF260044, &b_Sys__PDF260044);
   // fChain->SetBranchAddress("Sys__PDF260032", &Sys__PDF260032, &b_Sys__PDF260032);
   // fChain->SetBranchAddress("Sys__PDF260031", &Sys__PDF260031, &b_Sys__PDF260031);
   // fChain->SetBranchAddress("Sys__PDF260030", &Sys__PDF260030, &b_Sys__PDF260030);
   // fChain->SetBranchAddress("Sys__PDF260009", &Sys__PDF260009, &b_Sys__PDF260009);
   // fChain->SetBranchAddress("Sys__PDF260073", &Sys__PDF260073, &b_Sys__PDF260073);
   // fChain->SetBranchAddress("Sys__PDF260052", &Sys__PDF260052, &b_Sys__PDF260052);
   // fChain->SetBranchAddress("Sys__PDF260019", &Sys__PDF260019, &b_Sys__PDF260019);
   // fChain->SetBranchAddress("Sys__PDF260022", &Sys__PDF260022, &b_Sys__PDF260022);
   // fChain->SetBranchAddress("Sys__PDF260029", &Sys__PDF260029, &b_Sys__PDF260029);
   // fChain->SetBranchAddress("Sys__PDF260011", &Sys__PDF260011, &b_Sys__PDF260011);
   // fChain->SetBranchAddress("Sys__PDF260064", &Sys__PDF260064, &b_Sys__PDF260064);
   // fChain->SetBranchAddress("Sys__PDF260040", &Sys__PDF260040, &b_Sys__PDF260040);
   // fChain->SetBranchAddress("Sys__PDF260020", &Sys__PDF260020, &b_Sys__PDF260020);
   // fChain->SetBranchAddress("Sys__PDF260026", &Sys__PDF260026, &b_Sys__PDF260026);
   // fChain->SetBranchAddress("Sys__PDF260006", &Sys__PDF260006, &b_Sys__PDF260006);
   // fChain->SetBranchAddress("Sys__PDF260028", &Sys__PDF260028, &b_Sys__PDF260028);
   // fChain->SetBranchAddress("Sys__PDF260079", &Sys__PDF260079, &b_Sys__PDF260079);
   // fChain->SetBranchAddress("Sys__PDF260086", &Sys__PDF260086, &b_Sys__PDF260086);
   // fChain->SetBranchAddress("Sys__MUR2_MUF1", &Sys__MUR2_MUF1, &b_Sys__MUR2_MUF1);
   // fChain->SetBranchAddress("Sys__PDF260076", &Sys__PDF260076, &b_Sys__PDF260076);
   // fChain->SetBranchAddress("Sys__PDF260017", &Sys__PDF260017, &b_Sys__PDF260017);
   // fChain->SetBranchAddress("Sys__PDF260016", &Sys__PDF260016, &b_Sys__PDF260016);
   // fChain->SetBranchAddress("Sys__MUR2_MUF2", &Sys__MUR2_MUF2, &b_Sys__MUR2_MUF2);
   // fChain->SetBranchAddress("Sys__PDF260072", &Sys__PDF260072, &b_Sys__PDF260072);
   // fChain->SetBranchAddress("Sys__PDF260092", &Sys__PDF260092, &b_Sys__PDF260092);
   // fChain->SetBranchAddress("Sys__PDF260075", &Sys__PDF260075, &b_Sys__PDF260075);
   // fChain->SetBranchAddress("Sys__PDF260078", &Sys__PDF260078, &b_Sys__PDF260078);
   // fChain->SetBranchAddress("Sys__PDF260077", &Sys__PDF260077, &b_Sys__PDF260077);
   // fChain->SetBranchAddress("Sys__PDF260087", &Sys__PDF260087, &b_Sys__PDF260087);
   // fChain->SetBranchAddress("Sys__PDF260080", &Sys__PDF260080, &b_Sys__PDF260080);
   // fChain->SetBranchAddress("Sys__PDF260074", &Sys__PDF260074, &b_Sys__PDF260074);
   // fChain->SetBranchAddress("Sys__PDF260097", &Sys__PDF260097, &b_Sys__PDF260097);
   // fChain->SetBranchAddress("Sys__PDF260081", &Sys__PDF260081, &b_Sys__PDF260081);
   // fChain->SetBranchAddress("Sys__kZ099kW117", &Sys__kZ099kW117, &b_Sys__kZ099kW117);
   // fChain->SetBranchAddress("Sys__kZ099kW111", &Sys__kZ099kW111, &b_Sys__kZ099kW111);
   // fChain->SetBranchAddress("Sys__kZ108kW095", &Sys__kZ108kW095, &b_Sys__kZ108kW095);
   // fChain->SetBranchAddress("Sys__kZ105kW099", &Sys__kZ105kW099, &b_Sys__kZ105kW099);
   // fChain->SetBranchAddress("Sys__kZ087kW093", &Sys__kZ087kW093, &b_Sys__kZ087kW093);
   // fChain->SetBranchAddress("Sys__kZ105kW105", &Sys__kZ105kW105, &b_Sys__kZ105kW105);
   // fChain->SetBranchAddress("Sys__kZ105kW111", &Sys__kZ105kW111, &b_Sys__kZ105kW111);
   // fChain->SetBranchAddress("Sys__PDF260094", &Sys__PDF260094, &b_Sys__PDF260094);
   // fChain->SetBranchAddress("Sys__PDF260089", &Sys__PDF260089, &b_Sys__PDF260089);
   // fChain->SetBranchAddress("Sys__PDF260091", &Sys__PDF260091, &b_Sys__PDF260091);
   // fChain->SetBranchAddress("Sys__kZ093kW099", &Sys__kZ093kW099, &b_Sys__kZ093kW099);
   // fChain->SetBranchAddress("Sys__PDF260066", &Sys__PDF260066, &b_Sys__PDF260066);
   // fChain->SetBranchAddress("Sys__kZ099kW105", &Sys__kZ099kW105, &b_Sys__kZ099kW105);
   // fChain->SetBranchAddress("Sys__kZ091kW113", &Sys__kZ091kW113, &b_Sys__kZ091kW113);
   // fChain->SetBranchAddress("Sys__kZ111kW105", &Sys__kZ111kW105, &b_Sys__kZ111kW105);
   // fChain->SetBranchAddress("Sys__PDF260005", &Sys__PDF260005, &b_Sys__PDF260005);
   // fChain->SetBranchAddress("Sys__PDF260058", &Sys__PDF260058, &b_Sys__PDF260058);
   // fChain->SetBranchAddress("Sys__PDF260096", &Sys__PDF260096, &b_Sys__PDF260096);
   // fChain->SetBranchAddress("Sys__PDF260024", &Sys__PDF260024, &b_Sys__PDF260024);
   // fChain->SetBranchAddress("Sys__PDF260085", &Sys__PDF260085, &b_Sys__PDF260085);
   // fChain->SetBranchAddress("Sys__PDF260001", &Sys__PDF260001, &b_Sys__PDF260001);
   // fChain->SetBranchAddress("Sys__PDF260047", &Sys__PDF260047, &b_Sys__PDF260047);
   // fChain->SetBranchAddress("Sys__PDF260057", &Sys__PDF260057, &b_Sys__PDF260057);
   // fChain->SetBranchAddress("Sys__PDF260093", &Sys__PDF260093, &b_Sys__PDF260093);
   // fChain->SetBranchAddress("Sys__PDF266000", &Sys__PDF266000, &b_Sys__PDF266000);
   // fChain->SetBranchAddress("Sys__PDF260025", &Sys__PDF260025, &b_Sys__PDF260025);
   // fChain->SetBranchAddress("Sys__PDF265000", &Sys__PDF265000, &b_Sys__PDF265000);
   // fChain->SetBranchAddress("Sys__PDF260054", &Sys__PDF260054, &b_Sys__PDF260054);
   // fChain->SetBranchAddress("Sys__PDF260013", &Sys__PDF260013, &b_Sys__PDF260013);
   // fChain->SetBranchAddress("Sys__PDF260012", &Sys__PDF260012, &b_Sys__PDF260012);
   // fChain->SetBranchAddress("Sys__PDF260014", &Sys__PDF260014, &b_Sys__PDF260014);
   // fChain->SetBranchAddress("Sys__PDF260053", &Sys__PDF260053, &b_Sys__PDF260053);
   // fChain->SetBranchAddress("Sys__MUR1_MUF2", &Sys__MUR1_MUF2, &b_Sys__MUR1_MUF2);
   // fChain->SetBranchAddress("Sys__PDF260004", &Sys__PDF260004, &b_Sys__PDF260004);
   // fChain->SetBranchAddress("Sys__MUR1_MUF05", &Sys__MUR1_MUF05, &b_Sys__MUR1_MUF05);
   // fChain->SetBranchAddress("Sys__MUR05_MUF05", &Sys__MUR05_MUF05, &b_Sys__MUR05_MUF05);
   // fChain->SetBranchAddress("Sys__PDF260063", &Sys__PDF260063, &b_Sys__PDF260063);
   // fChain->SetBranchAddress("Sys__PDF260098", &Sys__PDF260098, &b_Sys__PDF260098);
   // fChain->SetBranchAddress("Sys__PDF260018", &Sys__PDF260018, &b_Sys__PDF260018);
   // fChain->SetBranchAddress("Sys__PDF260027", &Sys__PDF260027, &b_Sys__PDF260027);
   // fChain->SetBranchAddress("Sys__PDF260034", &Sys__PDF260034, &b_Sys__PDF260034);
   // fChain->SetBranchAddress("Sys__MUR05_MUF1", &Sys__MUR05_MUF1, &b_Sys__MUR05_MUF1);
   // fChain->SetBranchAddress("Sys__PDF260050", &Sys__PDF260050, &b_Sys__PDF260050);
   // fChain->SetBranchAddress("Sys__PDF260010", &Sys__PDF260010, &b_Sys__PDF260010);
   // fChain->SetBranchAddress("Sys__PDF260000", &Sys__PDF260000, &b_Sys__PDF260000);
   // fChain->SetBranchAddress("Sys__PDF260008", &Sys__PDF260008, &b_Sys__PDF260008);
   // fChain->SetBranchAddress("Sys__PDF260100", &Sys__PDF260100, &b_Sys__PDF260100);
   // fChain->SetBranchAddress("Sys__PDF260084", &Sys__PDF260084, &b_Sys__PDF260084);
   // fChain->SetBranchAddress("Sys__PDF260023", &Sys__PDF260023, &b_Sys__PDF260023);
   // fChain->SetBranchAddress("Sys__PDF260002", &Sys__PDF260002, &b_Sys__PDF260002);
   // fChain->SetBranchAddress("Sys__PDF260003", &Sys__PDF260003, &b_Sys__PDF260003);
   // fChain->SetBranchAddress("Sys__PDF260041", &Sys__PDF260041, &b_Sys__PDF260041);
   // fChain->SetBranchAddress("Sys__kZ094kW111", &Sys__kZ094kW111, &b_Sys__kZ094kW111);
   // fChain->SetBranchAddress("Sys__PDF260059", &Sys__PDF260059, &b_Sys__PDF260059);
   // fChain->SetBranchAddress("Sys__PDF260065", &Sys__PDF260065, &b_Sys__PDF260065);
   // fChain->SetBranchAddress("Sys__kZ099kW093", &Sys__kZ099kW093, &b_Sys__kZ099kW093);
   // fChain->SetBranchAddress("Sys__PDF260015", &Sys__PDF260015, &b_Sys__PDF260015);
   fChain->SetBranchAddress("TTBarDecay", &TTBarDecay, &b_TTBarDecay);
   fChain->SetBranchAddress("Sys__MUON_EFF_TrigSystUncertainty__1up", &Sys__MUON_EFF_TrigSystUncertainty__1up, &b_Sys__MUON_EFF_TrigSystUncertainty__1up);
   fChain->SetBranchAddress("Sys__MUON_EFF_TrigSystUncertainty__1down", &Sys__MUON_EFF_TrigSystUncertainty__1down, &b_Sys__MUON_EFF_TrigSystUncertainty__1down);
   fChain->SetBranchAddress("Sys__MUON_EFF_TrigStatUncertainty__1up", &Sys__MUON_EFF_TrigStatUncertainty__1up, &b_Sys__MUON_EFF_TrigStatUncertainty__1up);
   fChain->SetBranchAddress("Sys__MUON_EFF_TrigStatUncertainty__1down", &Sys__MUON_EFF_TrigStatUncertainty__1down, &b_Sys__MUON_EFF_TrigStatUncertainty__1down);
   fChain->SetBranchAddress("Sys__METTrigStat__1up", &Sys__METTrigStat__1up, &b_Sys__METTrigStat__1up);
   fChain->SetBranchAddress("Sys__METTrigStat__1down", &Sys__METTrigStat__1down, &b_Sys__METTrigStat__1down);
   fChain->SetBranchAddress("Sys__METTrigTop__1up", &Sys__METTrigTop__1up, &b_Sys__METTrigTop__1up);
   fChain->SetBranchAddress("Sys__METTrigTop__1down", &Sys__METTrigTop__1down, &b_Sys__METTrigTop__1down);
   fChain->SetBranchAddress("Sys__METTrigZ__1up", &Sys__METTrigZ__1up, &b_Sys__METTrigZ__1up);
   fChain->SetBranchAddress("Sys__METTrigZ__1down", &Sys__METTrigZ__1down, &b_Sys__METTrigZ__1down);
   fChain->SetBranchAddress("Sys__METTrigSumpt__1up", &Sys__METTrigSumpt__1up, &b_Sys__METTrigSumpt__1up);
   fChain->SetBranchAddress("Sys__METTrigSumpt__1down", &Sys__METTrigSumpt__1down, &b_Sys__METTrigSumpt__1down);
   fChain->SetBranchAddress("Sys__B_0", &Sys__B_0, &b_Sys__B_0);
   fChain->SetBranchAddress("Sys__B_10", &Sys__B_10, &b_Sys__B_10);
   fChain->SetBranchAddress("Sys__B_11", &Sys__B_11, &b_Sys__B_11);
   fChain->SetBranchAddress("Sys__B_12", &Sys__B_12, &b_Sys__B_12);
   fChain->SetBranchAddress("Sys__B_13", &Sys__B_13, &b_Sys__B_13);
   fChain->SetBranchAddress("Sys__B_14", &Sys__B_14, &b_Sys__B_14);
   fChain->SetBranchAddress("Sys__B_15", &Sys__B_15, &b_Sys__B_15);
   fChain->SetBranchAddress("Sys__B_16", &Sys__B_16, &b_Sys__B_16);
   fChain->SetBranchAddress("Sys__B_17", &Sys__B_17, &b_Sys__B_17);
   fChain->SetBranchAddress("Sys__B_18", &Sys__B_18, &b_Sys__B_18);
   fChain->SetBranchAddress("Sys__B_19", &Sys__B_19, &b_Sys__B_19);
   fChain->SetBranchAddress("Sys__B_1", &Sys__B_1, &b_Sys__B_1);
   fChain->SetBranchAddress("Sys__B_20", &Sys__B_20, &b_Sys__B_20);
   fChain->SetBranchAddress("Sys__B_21", &Sys__B_21, &b_Sys__B_21);
   fChain->SetBranchAddress("Sys__B_22", &Sys__B_22, &b_Sys__B_22);
   fChain->SetBranchAddress("Sys__B_23", &Sys__B_23, &b_Sys__B_23);
   fChain->SetBranchAddress("Sys__B_24", &Sys__B_24, &b_Sys__B_24);
   fChain->SetBranchAddress("Sys__B_25", &Sys__B_25, &b_Sys__B_25);
   fChain->SetBranchAddress("Sys__B_26", &Sys__B_26, &b_Sys__B_26);
   fChain->SetBranchAddress("Sys__B_27", &Sys__B_27, &b_Sys__B_27);
   fChain->SetBranchAddress("Sys__B_28", &Sys__B_28, &b_Sys__B_28);
   fChain->SetBranchAddress("Sys__B_29", &Sys__B_29, &b_Sys__B_29);
   fChain->SetBranchAddress("Sys__B_2", &Sys__B_2, &b_Sys__B_2);
   fChain->SetBranchAddress("Sys__B_30", &Sys__B_30, &b_Sys__B_30);
   fChain->SetBranchAddress("Sys__B_31", &Sys__B_31, &b_Sys__B_31);
   fChain->SetBranchAddress("Sys__B_32", &Sys__B_32, &b_Sys__B_32);
   fChain->SetBranchAddress("Sys__B_33", &Sys__B_33, &b_Sys__B_33);
   fChain->SetBranchAddress("Sys__B_34", &Sys__B_34, &b_Sys__B_34);
   fChain->SetBranchAddress("Sys__B_35", &Sys__B_35, &b_Sys__B_35);
   fChain->SetBranchAddress("Sys__B_36", &Sys__B_36, &b_Sys__B_36);
   fChain->SetBranchAddress("Sys__B_37", &Sys__B_37, &b_Sys__B_37);
   fChain->SetBranchAddress("Sys__B_38", &Sys__B_38, &b_Sys__B_38);
   fChain->SetBranchAddress("Sys__B_39", &Sys__B_39, &b_Sys__B_39);
   fChain->SetBranchAddress("Sys__B_3", &Sys__B_3, &b_Sys__B_3);
   fChain->SetBranchAddress("Sys__B_40", &Sys__B_40, &b_Sys__B_40);
   fChain->SetBranchAddress("Sys__B_41", &Sys__B_41, &b_Sys__B_41);
   fChain->SetBranchAddress("Sys__B_42", &Sys__B_42, &b_Sys__B_42);
   fChain->SetBranchAddress("Sys__B_43", &Sys__B_43, &b_Sys__B_43);
   fChain->SetBranchAddress("Sys__B_44", &Sys__B_44, &b_Sys__B_44);
   fChain->SetBranchAddress("Sys__B_4", &Sys__B_4, &b_Sys__B_4);
   fChain->SetBranchAddress("Sys__B_5", &Sys__B_5, &b_Sys__B_5);
   fChain->SetBranchAddress("Sys__B_6", &Sys__B_6, &b_Sys__B_6);
   fChain->SetBranchAddress("Sys__B_7", &Sys__B_7, &b_Sys__B_7);
   fChain->SetBranchAddress("Sys__B_8", &Sys__B_8, &b_Sys__B_8);
   fChain->SetBranchAddress("Sys__B_9", &Sys__B_9, &b_Sys__B_9);
   fChain->SetBranchAddress("Sys__C_0", &Sys__C_0, &b_Sys__C_0);
   fChain->SetBranchAddress("Sys__C_10", &Sys__C_10, &b_Sys__C_10);
   fChain->SetBranchAddress("Sys__C_11", &Sys__C_11, &b_Sys__C_11);
   fChain->SetBranchAddress("Sys__C_12", &Sys__C_12, &b_Sys__C_12);
   fChain->SetBranchAddress("Sys__C_13", &Sys__C_13, &b_Sys__C_13);
   fChain->SetBranchAddress("Sys__C_14", &Sys__C_14, &b_Sys__C_14);
   fChain->SetBranchAddress("Sys__C_15", &Sys__C_15, &b_Sys__C_15);
   fChain->SetBranchAddress("Sys__C_16", &Sys__C_16, &b_Sys__C_16);
   fChain->SetBranchAddress("Sys__C_17", &Sys__C_17, &b_Sys__C_17);
   fChain->SetBranchAddress("Sys__C_18", &Sys__C_18, &b_Sys__C_18);
   fChain->SetBranchAddress("Sys__C_19", &Sys__C_19, &b_Sys__C_19);
   fChain->SetBranchAddress("Sys__C_1", &Sys__C_1, &b_Sys__C_1);
   fChain->SetBranchAddress("Sys__C_2", &Sys__C_2, &b_Sys__C_2);
   fChain->SetBranchAddress("Sys__C_3", &Sys__C_3, &b_Sys__C_3);
   fChain->SetBranchAddress("Sys__C_4", &Sys__C_4, &b_Sys__C_4);
   fChain->SetBranchAddress("Sys__C_5", &Sys__C_5, &b_Sys__C_5);
   fChain->SetBranchAddress("Sys__C_6", &Sys__C_6, &b_Sys__C_6);
   fChain->SetBranchAddress("Sys__C_7", &Sys__C_7, &b_Sys__C_7);
   fChain->SetBranchAddress("Sys__C_8", &Sys__C_8, &b_Sys__C_8);
   fChain->SetBranchAddress("Sys__C_9", &Sys__C_9, &b_Sys__C_9);
   fChain->SetBranchAddress("Sys__Light_0", &Sys__Light_0, &b_Sys__Light_0);
   fChain->SetBranchAddress("Sys__Light_10", &Sys__Light_10, &b_Sys__Light_10);
   fChain->SetBranchAddress("Sys__Light_11", &Sys__Light_11, &b_Sys__Light_11);
   fChain->SetBranchAddress("Sys__Light_12", &Sys__Light_12, &b_Sys__Light_12);
   fChain->SetBranchAddress("Sys__Light_13", &Sys__Light_13, &b_Sys__Light_13);
   fChain->SetBranchAddress("Sys__Light_14", &Sys__Light_14, &b_Sys__Light_14);
   fChain->SetBranchAddress("Sys__Light_15", &Sys__Light_15, &b_Sys__Light_15);
   fChain->SetBranchAddress("Sys__Light_16", &Sys__Light_16, &b_Sys__Light_16);
   fChain->SetBranchAddress("Sys__Light_17", &Sys__Light_17, &b_Sys__Light_17);
   fChain->SetBranchAddress("Sys__Light_18", &Sys__Light_18, &b_Sys__Light_18);
   fChain->SetBranchAddress("Sys__Light_19", &Sys__Light_19, &b_Sys__Light_19);
   fChain->SetBranchAddress("Sys__Light_1", &Sys__Light_1, &b_Sys__Light_1);
   fChain->SetBranchAddress("Sys__Light_2", &Sys__Light_2, &b_Sys__Light_2);
   fChain->SetBranchAddress("Sys__Light_3", &Sys__Light_3, &b_Sys__Light_3);
   fChain->SetBranchAddress("Sys__Light_4", &Sys__Light_4, &b_Sys__Light_4);
   fChain->SetBranchAddress("Sys__Light_5", &Sys__Light_5, &b_Sys__Light_5);
   fChain->SetBranchAddress("Sys__Light_6", &Sys__Light_6, &b_Sys__Light_6);
   fChain->SetBranchAddress("Sys__Light_7", &Sys__Light_7, &b_Sys__Light_7);
   fChain->SetBranchAddress("Sys__Light_8", &Sys__Light_8, &b_Sys__Light_8);
   fChain->SetBranchAddress("Sys__Light_9", &Sys__Light_9, &b_Sys__Light_9);
   fChain->SetBranchAddress("nJets", &nJets, &b_nJets);
   fChain->SetBranchAddress("nSigJets", &nSigJets, &b_nSigJets);
   fChain->SetBranchAddress("nFwdJets", &nFwdJets, &b_nFwdJets);
   fChain->SetBranchAddress("nbJets", &nbJets, &b_nbJets);
   fChain->SetBranchAddress("JVTWeightResolved", &JVTWeightResolved, &b_JVTWeightResolved);
   fChain->SetBranchAddress("fJVTSF", &fJVTSF, &b_fJVTSF);
   fChain->SetBranchAddress("sumPtJets", &sumPtJets, &b_sumPtJets);
   fChain->SetBranchAddress("mBB", &mBB, &b_mBB);
   fChain->SetBranchAddress("pTBB", &pTBB, &b_pTBB);
   fChain->SetBranchAddress("etaBB", &etaBB, &b_etaBB);
   fChain->SetBranchAddress("phiBB", &phiBB, &b_phiBB);
   fChain->SetBranchAddress("dRBB", &dRBB, &b_dRBB);
   fChain->SetBranchAddress("dPhiBB", &dPhiBB, &b_dPhiBB);
   fChain->SetBranchAddress("dEtaBB", &dEtaBB, &b_dEtaBB);
   fChain->SetBranchAddress("pTB1", &pTB1, &b_pTB1);
   fChain->SetBranchAddress("etaB1", &etaB1, &b_etaB1);
   fChain->SetBranchAddress("phiB1", &phiB1, &b_phiB1);
   fChain->SetBranchAddress("mB1", &mB1, &b_mB1);
   fChain->SetBranchAddress("pTB2", &pTB2, &b_pTB2);
   fChain->SetBranchAddress("etaB2", &etaB2, &b_etaB2);
   fChain->SetBranchAddress("phiB2", &phiB2, &b_phiB2);
   fChain->SetBranchAddress("mB2", &mB2, &b_mB2);
   fChain->SetBranchAddress("bin_bTagB1", &bin_bTagB1, &b_bin_bTagB1);
   fChain->SetBranchAddress("bin_bTagB2", &bin_bTagB2, &b_bin_bTagB2);
   fChain->SetBranchAddress("jet_pt", &jet_pt, &b_jet_pt);
   fChain->SetBranchAddress("jet_eta", &jet_eta, &b_jet_eta);
   fChain->SetBranchAddress("jet_phi", &jet_phi, &b_jet_phi);
   fChain->SetBranchAddress("jet_e", &jet_e, &b_jet_e);
   fChain->SetBranchAddress("jet_truthflav", &jet_truthflav, &b_jet_truthflav);
   fChain->SetBranchAddress("jet_btagbin", &jet_btagbin, &b_jet_btagbin);
   fChain->SetBranchAddress("met_phi", &met_phi, &b_met_phi);
   fChain->SetBranchAddress("SUSYMET", &SUSYMET, &b_SUSYMET);
   fChain->SetBranchAddress("metOverSqrtSumET", &metOverSqrtSumET, &b_metOverSqrtSumET);
   fChain->SetBranchAddress("metOverSqrtHT", &metOverSqrtHT, &b_metOverSqrtHT);
   fChain->SetBranchAddress("LeptonSF", &LeptonSF, &b_LeptonSF);
   fChain->SetBranchAddress("nElectrons", &nElectrons, &b_nElectrons);
   fChain->SetBranchAddress("nMuons", &nMuons, &b_nMuons);
   fChain->SetBranchAddress("ptL1", &ptL1, &b_ptL1);
   fChain->SetBranchAddress("etaL1", &etaL1, &b_etaL1);
   fChain->SetBranchAddress("phiL1", &phiL1, &b_phiL1);
   fChain->SetBranchAddress("mL1", &mL1, &b_mL1);
   fChain->SetBranchAddress("chargeL1", &chargeL1, &b_chargeL1);
   fChain->SetBranchAddress("mTW", &mTW, &b_mTW);
   fChain->SetBranchAddress("vbf_j1_pt", &vbf_j1_pt, &b_vbf_j1_pt);
   fChain->SetBranchAddress("vbf_j1_eta", &vbf_j1_eta, &b_vbf_j1_eta);
   fChain->SetBranchAddress("vbf_j1_phi", &vbf_j1_phi, &b_vbf_j1_phi);
   fChain->SetBranchAddress("vbf_j1_m", &vbf_j1_m, &b_vbf_j1_m);
   fChain->SetBranchAddress("vbf_j2_pt", &vbf_j2_pt, &b_vbf_j2_pt);
   fChain->SetBranchAddress("vbf_j2_eta", &vbf_j2_eta, &b_vbf_j2_eta);
   fChain->SetBranchAddress("vbf_j2_phi", &vbf_j2_phi, &b_vbf_j2_phi);
   fChain->SetBranchAddress("vbf_j2_m", &vbf_j2_m, &b_vbf_j2_m);
   fChain->SetBranchAddress("vbf_dyjj", &vbf_dyjj, &b_vbf_dyjj);
   fChain->SetBranchAddress("vbf_mjj", &vbf_mjj, &b_vbf_mjj);
   fChain->SetBranchAddress("vbf_mLepTop", &vbf_mLepTop, &b_vbf_mLepTop);
   fChain->SetBranchAddress("vbf_centralityHW", &vbf_centralityHW, &b_vbf_centralityHW);
   fChain->SetBranchAddress("vbf_dphiHWjj", &vbf_dphiHWjj, &b_vbf_dphiHWjj);
   fChain->SetBranchAddress("vbf_nVeto25", &vbf_nVeto25, &b_vbf_nVeto25);
   fChain->SetBranchAddress("topoetcone20", &topoetcone20, &b_topoetcone20);
   fChain->SetBranchAddress("ptvarcone20", &ptvarcone20, &b_ptvarcone20);
   fChain->SetBranchAddress("passIsoNom", &passIsoNom, &b_passIsoNom);
   Notify();
}

bool csvMaker::Notify()
{
   // The Notify() function is called when a new file is opened. This
   // can be either for a new TTree in a TChain or when when a new TTree
   // is started when using PROOF. It is normally not necessary to make changes
   // to the generated code, but the routine can be extended by the
   // user if needed. The return value is currently not used.

   return true;
}

void csvMaker::Show(Long64_t entry)
{
// Print contents of entry.
// If entry is not specified, print current entry
   if (!fChain) return;
   fChain->Show(entry);
}
Int_t csvMaker::Cut(Long64_t entry)
{
// This function may be called from Loop.
// returns  1 if entry is accepted.
// returns -1 otherwise.
   return 1;
}
#endif // #ifdef csvMaker_cxx
