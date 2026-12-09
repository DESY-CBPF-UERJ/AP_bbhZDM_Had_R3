#include "HEPHero.h"
#include <stdexcept>


//-------------------------------------------------------------------------------------------------
// FILL CONTROL VARIABLES WITH INPUT FILE LINES
//-------------------------------------------------------------------------------------------------
void HEPHero::FillControlVariables( string key, string value){

    //----CORRECTIONS------------------------------------------------------------------------------
    if( key == "AK4_JEC_CORR"               )   apply_ak4_jec = ( atoi(value.c_str()) == 1 );
    if( key == "PILEUP_WGT"                 )   apply_pileup_wgt = ( atoi(value.c_str()) == 1 );
    if( key == "ELECTRON_ID_WGT"            )   apply_electron_wgt = ( atoi(value.c_str()) == 1 );
    if( key == "MUON_ID_WGT"                )   apply_muon_wgt = ( atoi(value.c_str()) == 1 );
    // if( key == "JET_PUID_WGT"               )   apply_jet_puid_wgt = ( atoi(value.c_str()) == 1 );
    if( key == "BTAG_WGT"                   )   apply_btag_wgt = ( atoi(value.c_str()) == 1 );
    // if( key == "TRIGGER_WGT"                )   apply_trigger_wgt = ( atoi(value.c_str()) == 1 );
    // if( key == "PREFIRING_WGT"              )   apply_prefiring_wgt = ( atoi(value.c_str()) == 1 );
    // if( key == "JER_CORR"                   )   apply_jer_corr = ( atoi(value.c_str()) == 1 );
    // if( key == "MET_XY_CORR"                )   apply_met_xy_corr = ( atoi(value.c_str()) == 1 );
    // if( key == "MET_RECOIL_CORR"            )   apply_met_recoil_corr = ( atoi(value.c_str()) == 1 );
    // if( key == "TOP_PT_WGT"                 )   apply_top_pt_wgt = ( atoi(value.c_str()) == 1 );
    // if( key == "W_PT_WGT"                   )   apply_w_pt_wgt = ( atoi(value.c_str()) == 1 );
    // if( key == "VJETS_HT_WGT"               )   apply_vjets_HT_wgt = ( atoi(value.c_str()) == 1 );
    // if( key == "MUON_ROC_CORR"              )   apply_muon_roc_corr = ( atoi(value.c_str()) == 1 );

    //----METADATA FILES---------------------------------------------------------------------------
    if( key == "lumi_certificate"           )   certificate_file = value;
    // if( key == "pdf_type"                   )   PDF_file = value;
    if( key == "pileup"                     )   pileup_file = value;
    if( key == "electron"                   )   electron_file = value;
    if( key == "muon"                       )   muon_file = value;
    // if( key == "JES_MC"                     )   JES_MC_file = value;
    // if( key == "jet_puID"                   )   jet_puid_file = value;
    if( key == "btag_SF"                    )   btag_SF_file = value;
    if( key == "btag_eff"                   )   btag_eff_file = value;
    // if( key == "trigger"                    )   trigger_SF_file = value;
    // //if( key == "JER_MC"                     )   JER_file = value;
    // //if( key == "JER_SF_MC"                  )   JER_SF_file = value;
    if( key == "jet_jerc"                   )   jet_jerc_file = value;
    // if( key == "mu_RoccoR"                  )   muon_roc_file = value;
    // if( key == "Z_recoil"                   )   Z_recoil_file = value;
    // if( key == "NN_prep_keras"              )   preprocessing_keras_file = value;
    // if( key == "NN_model_keras"             )   model_keras_file = value;
    if( key == "NN_model"                      )   NN_model_file = value;
    if( key == "NN_model_run3"                 )   NN_model_run3_file = value;

    //----SELECTION--------------------------------------------------------------------------------
    if( key == "JET_ETA_CUT"                )   JET_ETA_CUT = atof(value.c_str());
    if( key == "JET_PT_CUT"                 )   JET_PT_CUT = atof(value.c_str());
    if( key == "JET_ID_WP"                  )   JET_ID_WP = atoi(value.c_str());
    if( key == "JET_PUID_WP"                )   JET_PUID_WP = atoi(value.c_str());
    if( key == "JET_BTAG_WP"                )   JET_BTAG_WP = atoi(value.c_str());
    if( key == "JET_LEP_DR_ISO_CUT"         )   JET_LEP_DR_ISO_CUT = atof(value.c_str());

    if( key == "FAT_JET_PT_CUT"             )   FAT_JET_PT_CUT = atof(value.c_str());
    if( key == "FAT_JET_ETA_CUT"            )   FAT_JET_ETA_CUT = atof(value.c_str());
    if( key == "FAT_JET_ID_WP"              )   FAT_JET_ID_WP = atoi(value.c_str());

    if( key == "ELECTRON_GAP_LOWER_CUT"     )   ELECTRON_GAP_LOWER_CUT = atof(value.c_str());
    if( key == "ELECTRON_GAP_UPPER_CUT"     )   ELECTRON_GAP_UPPER_CUT = atof(value.c_str());
    if( key == "ELECTRON_ETA_CUT"           )   ELECTRON_ETA_CUT = atof(value.c_str());
    if( key == "ELECTRON_PT_CUT"            )   ELECTRON_PT_CUT = atof(value.c_str());
    if( key == "ELECTRON_LOW_PT_CUT"        )   ELECTRON_LOW_PT_CUT = atof(value.c_str());
    if( key == "ELECTRON_ID_WP"             )   ELECTRON_ID_WP = atoi(value.c_str());

    if( key == "MUON_ETA_CUT"               )   MUON_ETA_CUT = atof(value.c_str());
    if( key == "MUON_PT_CUT"                )   MUON_PT_CUT = atof(value.c_str());
    if( key == "MUON_LOW_PT_CUT"            )   MUON_LOW_PT_CUT = atof(value.c_str());
    if( key == "MUON_ID_WP"                 )   MUON_ID_WP = atoi(value.c_str());
    if( key == "MUON_ISO_WP"                )   MUON_ISO_WP = atoi(value.c_str());

    if( key == "TAU_VS_ELE_ISO_WP"          )   TAU_VS_ELE_ISO_WP = atoi(value.c_str());
    if( key == "TAU_VS_JET_ISO_WP"          )   TAU_VS_JET_ISO_WP = atoi(value.c_str());
    if( key == "TAU_VS_MU_ISO_WP"           )   TAU_VS_MU_ISO_WP = atoi(value.c_str());
    if( key == "TAU_PT_CUT"                 )   TAU_PT_CUT = atoi(value.c_str());
    if( key == "TAU_ETA_CUT"                )   TAU_ETA_CUT = atoi(value.c_str());

    if( key == "OMEGA_CUT"                  )   OMEGA_CUT = atof(value.c_str());

}


//-------------------------------------------------------------------------------------------------
// Init
//-------------------------------------------------------------------------------------------------
bool HEPHero::Init() {
    
    //======SET HISTOGRAMS STYLE===================================================================
    setStyle(1.0,true,0.15);

    if( _ANALYSIS != "GEN" ){
        //======SET THE BRANCH ADDRESSES===========================================================
        _inputTree->SetBranchAddress("run", &run);
        _inputTree->SetBranchAddress("luminosityBlock", &luminosityBlock);
        _inputTree->SetBranchAddress("event", &event);
        _inputTree->SetBranchAddress("bunchCrossing", &bunchCrossing);
        
        _inputTree->SetBranchAddress("nElectron", &nElectron);
        _inputTree->SetBranchAddress("Electron_cutBased", Electron_cutBased);
        _inputTree->SetBranchAddress("Electron_mvaIso_WP80", Electron_mvaIso_WP80);
        _inputTree->SetBranchAddress("Electron_mvaIso_WP90", Electron_mvaIso_WP90);
        _inputTree->SetBranchAddress("Electron_charge", Electron_charge);
        _inputTree->SetBranchAddress("Electron_mass", Electron_mass);
        _inputTree->SetBranchAddress("Electron_phi", Electron_phi);
        _inputTree->SetBranchAddress("Electron_pt", Electron_pt);
        _inputTree->SetBranchAddress("Electron_deltaEtaSC", Electron_deltaEtaSC);
        _inputTree->SetBranchAddress("Electron_eta", Electron_eta);
        
        _inputTree->SetBranchAddress("nFatJet", &nFatJet);
        _inputTree->SetBranchAddress("FatJet_eta", FatJet_eta);
        _inputTree->SetBranchAddress("FatJet_mass", FatJet_mass);
        _inputTree->SetBranchAddress("FatJet_msoftdrop", FatJet_msoftdrop);
        _inputTree->SetBranchAddress("FatJet_particleNet_massCorr", FatJet_particleNet_massCorr);
        _inputTree->SetBranchAddress("FatJet_particleNet_QCD", FatJet_particleNet_QCD);
        _inputTree->SetBranchAddress("FatJet_nConstituents", FatJet_nConstituents);
        
        _inputTree->SetBranchAddress("FatJet_particleNetLegacy_QCD", FatJet_particleNetLegacy_QCD);
        _inputTree->SetBranchAddress("FatJet_particleNetLegacy_Xbb", FatJet_particleNetLegacy_Xbb);
        _inputTree->SetBranchAddress("FatJet_particleNetLegacy_Xcc", FatJet_particleNetLegacy_Xcc);
        _inputTree->SetBranchAddress("FatJet_particleNetLegacy_Xqq", FatJet_particleNetLegacy_Xqq);
        
        _inputTree->SetBranchAddress("FatJet_particleNetWithMass_H4qvsQCD", FatJet_particleNetWithMass_H4qvsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNetWithMass_HbbvsQCD", FatJet_particleNetWithMass_HbbvsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNetWithMass_HccvsQCD", FatJet_particleNetWithMass_HccvsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNetWithMass_QCD", FatJet_particleNetWithMass_QCD);
        _inputTree->SetBranchAddress("FatJet_particleNetWithMass_TvsQCD", FatJet_particleNetWithMass_TvsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNetWithMass_WvsQCD", FatJet_particleNetWithMass_WvsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNetWithMass_ZvsQCD", FatJet_particleNetWithMass_ZvsQCD);
        
        _inputTree->SetBranchAddress("FatJet_particleNet_WVsQCD", FatJet_particleNet_WVsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNet_XbbVsQCD", FatJet_particleNet_XbbVsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNet_XccVsQCD", FatJet_particleNet_XccVsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNet_XggVsQCD", FatJet_particleNet_XggVsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNet_XqqVsQCD", FatJet_particleNet_XqqVsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNet_XteVsQCD", FatJet_particleNet_XteVsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNet_XtmVsQCD", FatJet_particleNet_XtmVsQCD);
        _inputTree->SetBranchAddress("FatJet_particleNet_XttVsQCD", FatJet_particleNet_XttVsQCD);
        
        _inputTree->SetBranchAddress("FatJet_globalParT3_QCD", FatJet_globalParT3_QCD);
        _inputTree->SetBranchAddress("FatJet_globalParT3_TopbWqq", FatJet_globalParT3_TopbWqq);
        _inputTree->SetBranchAddress("FatJet_globalParT3_Xbb", FatJet_globalParT3_Xbb);
        _inputTree->SetBranchAddress("FatJet_globalParT3_Xcc", FatJet_globalParT3_Xcc);
        _inputTree->SetBranchAddress("FatJet_globalParT3_Xcs", FatJet_globalParT3_Xcs);
        _inputTree->SetBranchAddress("FatJet_globalParT3_Xqq", FatJet_globalParT3_Xqq);
        _inputTree->SetBranchAddress("FatJet_globalParT3_massCorrGeneric", FatJet_globalParT3_massCorrGeneric);
        _inputTree->SetBranchAddress("FatJet_globalParT3_massCorrX2p", FatJet_globalParT3_massCorrX2p);
        _inputTree->SetBranchAddress("FatJet_globalParT3_withMassTopvsQCD", FatJet_globalParT3_withMassTopvsQCD);
        _inputTree->SetBranchAddress("FatJet_globalParT3_withMassWvsQCD", FatJet_globalParT3_withMassWvsQCD);
        _inputTree->SetBranchAddress("FatJet_globalParT3_withMassZvsQCD", FatJet_globalParT3_withMassZvsQCD);

        _inputTree->SetBranchAddress("FatJet_phi", FatJet_phi);
        _inputTree->SetBranchAddress("FatJet_pt", FatJet_pt);
        _inputTree->SetBranchAddress("FatJet_subJetIdx1", FatJet_subJetIdx1);
        _inputTree->SetBranchAddress("FatJet_subJetIdx2", FatJet_subJetIdx2);
        _inputTree->SetBranchAddress("nSubJet", &nSubJet);
        _inputTree->SetBranchAddress("SubJet_eta", SubJet_eta);
        _inputTree->SetBranchAddress("SubJet_phi", SubJet_phi);
        _inputTree->SetBranchAddress("SubJet_pt", SubJet_pt);

        _inputTree->SetBranchAddress("nGenPart", &nGenPart);
        _inputTree->SetBranchAddress("GenPart_genPartIdxMother", GenPart_genPartIdxMother);
        _inputTree->SetBranchAddress("GenPart_statusFlags", GenPart_statusFlags);
        _inputTree->SetBranchAddress("GenPart_pdgId", GenPart_pdgId);
        _inputTree->SetBranchAddress("GenPart_status", GenPart_status);
        _inputTree->SetBranchAddress("GenPart_eta", GenPart_eta);
        _inputTree->SetBranchAddress("GenPart_mass", GenPart_mass);
        _inputTree->SetBranchAddress("GenPart_phi", GenPart_phi);
        _inputTree->SetBranchAddress("GenPart_pt", GenPart_pt);
        
        _inputTree->SetBranchAddress("nIsoTrack", &nIsoTrack);
        
        _inputTree->SetBranchAddress("nJet", &nJet);
        _inputTree->SetBranchAddress("Jet_btagUParTAK4B", Jet_btagUParTAK4B);
        _inputTree->SetBranchAddress("Jet_eta", Jet_eta);
        _inputTree->SetBranchAddress("Jet_mass", Jet_mass);
        _inputTree->SetBranchAddress("Jet_phi", Jet_phi);
        _inputTree->SetBranchAddress("Jet_pt", Jet_pt);
        if (jetmet::applyAK4JECTo(apply_ak4_jec, dataset_year, dataset_group) ||
            _SELECTION == "JECValidation") {
            for (const char* branch : {"Jet_rawFactor", "Jet_area"}) {
                if (!_inputTree->GetBranch(branch))
                    throw std::runtime_error(string("AK4 JEC requires branch ") + branch);
            }
            if (_inputTree->SetBranchAddress("Jet_rawFactor", Jet_rawFactor) < 0 ||
                _inputTree->SetBranchAddress("Jet_area", Jet_area) < 0)
                throw std::runtime_error("AK4 JEC: incompatible rawFactor/area branch type");
            const char* rhoBranch = _inputTree->GetBranch("Rho_fixedGridRhoFastjetAll")
                ? "Rho_fixedGridRhoFastjetAll" : "fixedGridRhoFastjetAll";
            if (!_inputTree->GetBranch(rhoBranch) ||
                _inputTree->SetBranchAddress(rhoBranch, &ak4_jec_rho) < 0)
                throw std::runtime_error("AK4 JEC requires a compatible Fastjet rho branch");
        }
        _inputTree->SetBranchAddress("Jet_btagPNetB", Jet_btagPNetB);
        _inputTree->SetBranchAddress("Jet_btagDeepFlavB", Jet_btagDeepFlavB);
        
        
        _inputTree->SetBranchAddress("LHE_HT", &LHE_HT);
        _inputTree->SetBranchAddress("LHE_Vpt", &LHE_Vpt);
        
        _inputTree->SetBranchAddress("GenMET_phi", &GenMET_phi);
        _inputTree->SetBranchAddress("GenMET_pt", &GenMET_pt);
        
        _inputTree->SetBranchAddress("nMuon", &nMuon);
        _inputTree->SetBranchAddress("Muon_looseId", Muon_looseId);
        _inputTree->SetBranchAddress("Muon_mediumId", Muon_mediumId);
        _inputTree->SetBranchAddress("Muon_mediumPromptId", Muon_mediumPromptId);
        _inputTree->SetBranchAddress("Muon_charge", Muon_charge);
        _inputTree->SetBranchAddress("Muon_eta", Muon_eta);
        _inputTree->SetBranchAddress("Muon_mass", Muon_mass);
        _inputTree->SetBranchAddress("Muon_phi", Muon_phi);
        _inputTree->SetBranchAddress("Muon_pt", Muon_pt);
        _inputTree->SetBranchAddress("Muon_promptMVA", Muon_promptMVA);
        _inputTree->SetBranchAddress("Muon_tightId", Muon_tightId);
        _inputTree->SetBranchAddress("Muon_softId", Muon_softId);
        _inputTree->SetBranchAddress("Muon_highPtId", Muon_highPtId);
        _inputTree->SetBranchAddress("Muon_pfIsoId", Muon_pfIsoId);
        
        _inputTree->SetBranchAddress("PFMET_phi", &PFMET_phi);
        _inputTree->SetBranchAddress("PFMET_pt", &PFMET_pt);
        _inputTree->SetBranchAddress("PFMET_sumEt", &PFMET_sumEt);

        _inputTree->SetBranchAddress("PV_npvs", &PV_npvs);
        
        _inputTree->SetBranchAddress("Pileup_nPU", &Pileup_nPU);
        _inputTree->SetBranchAddress("Pileup_nTrueInt", &Pileup_nTrueInt);
        
        _inputTree->SetBranchAddress("PuppiMET_phi", &PuppiMET_phi);
        _inputTree->SetBranchAddress("PuppiMET_pt", &PuppiMET_pt);

        _inputTree->SetBranchAddress("nTau", &nTau);
        
        _inputTree->SetBranchAddress("Tau_idDeepTau2018v2p5VSe", Tau_idDeepTau2018v2p5VSe);
        _inputTree->SetBranchAddress("Tau_idDeepTau2018v2p5VSjet", Tau_idDeepTau2018v2p5VSjet);
        _inputTree->SetBranchAddress("Tau_idDeepTau2018v2p5VSmu", Tau_idDeepTau2018v2p5VSmu);
        
        _inputTree->SetBranchAddress("Tau_eta", Tau_eta);
        _inputTree->SetBranchAddress("Tau_phi", Tau_phi);
        _inputTree->SetBranchAddress("Tau_pt", Tau_pt);
        
        _inputTree->SetBranchAddress("nSV", &nSV);



	_inputTree->SetBranchAddress("Flag_goodVertices", &Flag_goodVertices );
	_inputTree->SetBranchAddress("Flag_globalSuperTightHalo2016Filter", &Flag_globalSuperTightHalo2016Filter);
	_inputTree->SetBranchAddress("Flag_EcalDeadCellTriggerPrimitiveFilter", &Flag_EcalDeadCellTriggerPrimitiveFilter);
	_inputTree->SetBranchAddress("Flag_BadPFMuonFilter", &Flag_BadPFMuonFilter);
	_inputTree->SetBranchAddress("Flag_BadPFMuonDzFilter", &Flag_BadPFMuonDzFilter);
	_inputTree->SetBranchAddress("Flag_hfNoisyHitsFilter", &Flag_hfNoisyHitsFilter);
	_inputTree->SetBranchAddress("Flag_eeBadScFilter", &Flag_eeBadScFilter);
	_inputTree->SetBranchAddress("Flag_ecalBadCalibFilter", &Flag_ecalBadCalibFilter);


        if (dataset_year == "24"){
            HLT_AK8PFJet380_SoftDropMass30 = false;
            HLT_AK8PFJet400_SoftDropMass30 = false;
            HLT_AK8PFJet425_SoftDropMass30 = false;
            HLT_AK8PFJet450_SoftDropMass30 = false;
            
            HLT_AK8DiPFJet250_250_SoftDropMass40 = false;
            HLT_AK8DiPFJet250_250_SoftDropMass50 = false;
            HLT_AK8DiPFJet260_260_SoftDropMass30 = false;
            HLT_AK8DiPFJet260_260_SoftDropMass40 = false;
            HLT_AK8DiPFJet270_270_SoftDropMass30 = false;
            HLT_AK8DiPFJet280_280_SoftDropMass30 = false;
            HLT_AK8DiPFJet290_290_SoftDropMass30 = false;
            
            HLT_AK8PFJet500 = false;
            HLT_AK8PFJet550 = false;
            HLT_AK8PFJetFwd400 = false;
            HLT_AK8PFJetFwd450 = false;
            HLT_AK8PFJetFwd500 = false;
            
            HLT_PFMET120_PFMHT120_IDTight = false;
            HLT_PFMETNoMu120_PFMHTNoMu120_IDTight = false;
            HLT_PFHT500_PFMET100_PFMHT100_IDTight = false;
            HLT_PFHT500_PFMET110_PFMHT110_IDTight = false;
            HLT_PFHT700_PFMET85_PFMHT85_IDTight = false;
            HLT_PFHT800_PFMET75_PFMHT75_IDTight = false;
            HLT_PFMET130_PFMHT130_IDTight = false;
            HLT_PFMET140_PFMHT140_IDTight = false;
            HLT_PFMETTypeOne140_PFMHT140_IDTight = false;
            HLT_PFMET120_PFMHT120_IDTight_PFHT60 = false;
            HLT_PFMETNoMu120_PFMHTNoMu120_IDTight_PFHT60 = false;
            HLT_PFMETNoMu130_PFMHTNoMu130_IDTight = false;
            HLT_PFMETNoMu140_PFMHTNoMu140_IDTight = false;
            
            HLT_MET105_IsoTrk50 = false;
            HLT_MET120_IsoTrk50 = false;
            HLT_CaloMET350_NotCleaned = false;
            HLT_PFMET250_NotCleaned = false;
            HLT_PFMET300_NotCleaned = false;
            HLT_PFMET200_BeamHaloCleaned = false;
            HLT_PFMETTypeOne200_BeamHaloCleaned = false;
            
            HLT_PFMETNoMu120_PFMHTNoMu120_IDTight_FilterHF = false;
            HLT_PFMETNoMu130_PFMHTNoMu130_IDTight_FilterHF = false;
            HLT_PFMETNoMu140_PFMHTNoMu140_IDTight_FilterHF = false;
            
            HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p50 = false;
            HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p53 = false;
            HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p55 = false;
            HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p60 = false;
            
            HLT_AK8PFJet230_SoftDropMass40_PNetBB0p06 = false;
            HLT_AK8PFJet230_SoftDropMass40_PNetBB0p10 = false;
            HLT_AK8PFJet230_SoftDropMass40_PNetTauTau0p03 = false;
            HLT_AK8PFJet230_SoftDropMass40_PNetTauTau0p05 = false;
            
            HLT_AK8PFJet250_SoftDropMass40_PNetTauTau0p03 = false;
            HLT_AK8PFJet250_SoftDropMass40_PNetTauTau0p05 = false;
            HLT_AK8PFJet250_SoftDropMass40_PNetBB0p06 = false;
            HLT_AK8PFJet250_SoftDropMass40_PNetBB0p10 = false;
            
            HLT_AK8PFJet275_SoftDropMass40_PNetBB0p06 = false;
            HLT_AK8PFJet275_SoftDropMass40_PNetBB0p10 = false;
            HLT_AK8PFJet275_SoftDropMass40_PNetTauTau0p03 = false;
            HLT_AK8PFJet275_SoftDropMass40_PNetTauTau0p05 = false;
            
            HLT_AK8PFJet275_Nch45 = false;
            HLT_AK8PFJet275_Nch40 = false;
            
            HLT_PFMET105_IsoTrk50 = false;
            
            HLT_CaloJet500_NoJetID = false;
            HLT_PFJet500 = false;
            HLT_DiPFJetAve300_HFJEC = false;
            HLT_CaloJet550_NoJetID = false;
            
            HLT_PFJet550 = false;
            HLT_PFJetFwd400 = false;
            HLT_PFJetFwd450 = false;
            HLT_PFJetFwd500 = false;
            
            HLT_PFHT1050 = false;
            HLT_DiPFJetAve260_HFJEC = false;
            HLT_DiPFJetAve180_PPSMatch_Xi0p3_QuadJet_Max2ProtPerRP = false;
            
            HLT_Mu12_DoublePFJets40MaxDeta1p6_PNet2BTag_0p11 = false;
            HLT_Mu12_DoublePFJets54MaxDeta1p6_PNet2BTag_0p11 = false;
            HLT_DoublePFJets116MaxDeta1p6_PNet2BTag_0p11 = false;
            HLT_DoublePFJets128MaxDeta1p6_PNet2BTag_0p11 = false;


            
            _inputTree->SetBranchAddress("HLT_AK8PFJet380_SoftDropMass30", &HLT_AK8PFJet380_SoftDropMass30);
            _inputTree->SetBranchAddress("HLT_AK8PFJet400_SoftDropMass30", &HLT_AK8PFJet400_SoftDropMass30);
            _inputTree->SetBranchAddress("HLT_AK8PFJet425_SoftDropMass30", &HLT_AK8PFJet425_SoftDropMass30);
            _inputTree->SetBranchAddress("HLT_AK8PFJet450_SoftDropMass30", &HLT_AK8PFJet450_SoftDropMass30);
            
            _inputTree->SetBranchAddress("HLT_AK8DiPFJet250_250_SoftDropMass40", &HLT_AK8DiPFJet250_250_SoftDropMass40);
            _inputTree->SetBranchAddress("HLT_AK8DiPFJet250_250_SoftDropMass50", &HLT_AK8DiPFJet250_250_SoftDropMass50);
            _inputTree->SetBranchAddress("HLT_AK8DiPFJet260_260_SoftDropMass30", &HLT_AK8DiPFJet260_260_SoftDropMass30);
            _inputTree->SetBranchAddress("HLT_AK8DiPFJet260_260_SoftDropMass40", &HLT_AK8DiPFJet260_260_SoftDropMass40);
            _inputTree->SetBranchAddress("HLT_AK8DiPFJet270_270_SoftDropMass30", &HLT_AK8DiPFJet270_270_SoftDropMass30);
            _inputTree->SetBranchAddress("HLT_AK8DiPFJet280_280_SoftDropMass30", &HLT_AK8DiPFJet280_280_SoftDropMass30);
            _inputTree->SetBranchAddress("HLT_AK8DiPFJet290_290_SoftDropMass30", &HLT_AK8DiPFJet290_290_SoftDropMass30);
            
            _inputTree->SetBranchAddress("HLT_AK8PFJet500", &HLT_AK8PFJet500);
            _inputTree->SetBranchAddress("HLT_AK8PFJet550", &HLT_AK8PFJet550);
            _inputTree->SetBranchAddress("HLT_AK8PFJetFwd400", &HLT_AK8PFJetFwd400);
            _inputTree->SetBranchAddress("HLT_AK8PFJetFwd450", &HLT_AK8PFJetFwd450);
            _inputTree->SetBranchAddress("HLT_AK8PFJetFwd500", &HLT_AK8PFJetFwd500);
            
            _inputTree->SetBranchAddress("HLT_PFMET120_PFMHT120_IDTight", &HLT_PFMET120_PFMHT120_IDTight);
            _inputTree->SetBranchAddress("HLT_PFMETNoMu120_PFMHTNoMu120_IDTight", &HLT_PFMETNoMu120_PFMHTNoMu120_IDTight);
            _inputTree->SetBranchAddress("HLT_PFHT500_PFMET100_PFMHT100_IDTight", &HLT_PFHT500_PFMET100_PFMHT100_IDTight);
            _inputTree->SetBranchAddress("HLT_PFHT500_PFMET110_PFMHT110_IDTight", &HLT_PFHT500_PFMET110_PFMHT110_IDTight);
            _inputTree->SetBranchAddress("HLT_PFHT700_PFMET85_PFMHT85_IDTight", &HLT_PFHT700_PFMET85_PFMHT85_IDTight);
            _inputTree->SetBranchAddress("HLT_PFHT800_PFMET75_PFMHT75_IDTight", &HLT_PFHT800_PFMET75_PFMHT75_IDTight);
            _inputTree->SetBranchAddress("HLT_PFMET130_PFMHT130_IDTight", &HLT_PFMET130_PFMHT130_IDTight);
            _inputTree->SetBranchAddress("HLT_PFMET140_PFMHT140_IDTight", &HLT_PFMET140_PFMHT140_IDTight);
            _inputTree->SetBranchAddress("HLT_PFMETTypeOne140_PFMHT140_IDTight", &HLT_PFMETTypeOne140_PFMHT140_IDTight);
            _inputTree->SetBranchAddress("HLT_PFMET120_PFMHT120_IDTight_PFHT60", &HLT_PFMET120_PFMHT120_IDTight_PFHT60);
            _inputTree->SetBranchAddress("HLT_PFMETNoMu120_PFMHTNoMu120_IDTight_PFHT60", &HLT_PFMETNoMu120_PFMHTNoMu120_IDTight_PFHT60);
            _inputTree->SetBranchAddress("HLT_PFMETNoMu130_PFMHTNoMu130_IDTight", &HLT_PFMETNoMu130_PFMHTNoMu130_IDTight);
            _inputTree->SetBranchAddress("HLT_PFMETNoMu140_PFMHTNoMu140_IDTight", &HLT_PFMETNoMu140_PFMHTNoMu140_IDTight);
            
            _inputTree->SetBranchAddress("HLT_MET105_IsoTrk50", &HLT_MET105_IsoTrk50);
            _inputTree->SetBranchAddress("HLT_MET120_IsoTrk50", &HLT_MET120_IsoTrk50);
            _inputTree->SetBranchAddress("HLT_CaloMET350_NotCleaned", &HLT_CaloMET350_NotCleaned);
            _inputTree->SetBranchAddress("HLT_PFMET250_NotCleaned", &HLT_PFMET250_NotCleaned);
            _inputTree->SetBranchAddress("HLT_PFMET300_NotCleaned", &HLT_PFMET300_NotCleaned);
            _inputTree->SetBranchAddress("HLT_PFMET200_BeamHaloCleaned", &HLT_PFMET200_BeamHaloCleaned);
            _inputTree->SetBranchAddress("HLT_PFMETTypeOne200_BeamHaloCleaned", &HLT_PFMETTypeOne200_BeamHaloCleaned);
            
            _inputTree->SetBranchAddress("HLT_PFMETNoMu120_PFMHTNoMu120_IDTight_FilterHF", &HLT_PFMETNoMu120_PFMHTNoMu120_IDTight_FilterHF);
            _inputTree->SetBranchAddress("HLT_PFMETNoMu130_PFMHTNoMu130_IDTight_FilterHF", &HLT_PFMETNoMu130_PFMHTNoMu130_IDTight_FilterHF);
            _inputTree->SetBranchAddress("HLT_PFMETNoMu140_PFMHTNoMu140_IDTight_FilterHF", &HLT_PFMETNoMu140_PFMHTNoMu140_IDTight_FilterHF);
            
            _inputTree->SetBranchAddress("HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p50", &HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p50);
            _inputTree->SetBranchAddress("HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p53", &HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p53);
            _inputTree->SetBranchAddress("HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p55", &HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p55);
            _inputTree->SetBranchAddress("HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p60", &HLT_AK8PFJet220_SoftDropMass40_PNetBB0p06_DoubleAK4PFJet60_30_PNet2BTagMean0p60);
            
            _inputTree->SetBranchAddress("HLT_AK8PFJet230_SoftDropMass40_PNetBB0p06", &HLT_AK8PFJet230_SoftDropMass40_PNetBB0p06);
            _inputTree->SetBranchAddress("HLT_AK8PFJet230_SoftDropMass40_PNetBB0p10", &HLT_AK8PFJet230_SoftDropMass40_PNetBB0p10);
            _inputTree->SetBranchAddress("HLT_AK8PFJet230_SoftDropMass40_PNetTauTau0p03", &HLT_AK8PFJet230_SoftDropMass40_PNetTauTau0p03);
            _inputTree->SetBranchAddress("HLT_AK8PFJet230_SoftDropMass40_PNetTauTau0p05", &HLT_AK8PFJet230_SoftDropMass40_PNetTauTau0p05);
            
            _inputTree->SetBranchAddress("HLT_AK8PFJet250_SoftDropMass40_PNetTauTau0p03", &HLT_AK8PFJet250_SoftDropMass40_PNetTauTau0p03);
            _inputTree->SetBranchAddress("HLT_AK8PFJet250_SoftDropMass40_PNetTauTau0p05", &HLT_AK8PFJet250_SoftDropMass40_PNetTauTau0p05);
            _inputTree->SetBranchAddress("HLT_AK8PFJet250_SoftDropMass40_PNetBB0p06", &HLT_AK8PFJet250_SoftDropMass40_PNetBB0p06);
            _inputTree->SetBranchAddress("HLT_AK8PFJet250_SoftDropMass40_PNetBB0p10", &HLT_AK8PFJet250_SoftDropMass40_PNetBB0p10);
            
            _inputTree->SetBranchAddress("HLT_AK8PFJet275_SoftDropMass40_PNetBB0p06", &HLT_AK8PFJet275_SoftDropMass40_PNetBB0p06);
            _inputTree->SetBranchAddress("HLT_AK8PFJet275_SoftDropMass40_PNetBB0p10", &HLT_AK8PFJet275_SoftDropMass40_PNetBB0p10);
            _inputTree->SetBranchAddress("HLT_AK8PFJet275_SoftDropMass40_PNetTauTau0p03", &HLT_AK8PFJet275_SoftDropMass40_PNetTauTau0p03);
            _inputTree->SetBranchAddress("HLT_AK8PFJet275_SoftDropMass40_PNetTauTau0p05", &HLT_AK8PFJet275_SoftDropMass40_PNetTauTau0p05);
            
            _inputTree->SetBranchAddress("HLT_AK8PFJet275_Nch45", &HLT_AK8PFJet275_Nch45);
            _inputTree->SetBranchAddress("HLT_AK8PFJet275_Nch40", &HLT_AK8PFJet275_Nch40);
            
            _inputTree->SetBranchAddress("HLT_PFMET105_IsoTrk50", &HLT_PFMET105_IsoTrk50);
            
            _inputTree->SetBranchAddress("HLT_CaloJet500_NoJetID", &HLT_CaloJet500_NoJetID);
            _inputTree->SetBranchAddress("HLT_PFJet500", &HLT_PFJet500);
            _inputTree->SetBranchAddress("HLT_DiPFJetAve300_HFJEC", &HLT_DiPFJetAve300_HFJEC);
            _inputTree->SetBranchAddress("HLT_CaloJet550_NoJetID", &HLT_CaloJet550_NoJetID);
            
            _inputTree->SetBranchAddress("HLT_PFJet550", &HLT_PFJet550);
            _inputTree->SetBranchAddress("HLT_PFJetFwd400", &HLT_PFJetFwd400);
            _inputTree->SetBranchAddress("HLT_PFJetFwd450", &HLT_PFJetFwd450);
            _inputTree->SetBranchAddress("HLT_PFJetFwd500", &HLT_PFJetFwd500);
            
            _inputTree->SetBranchAddress("HLT_PFHT1050", &HLT_PFHT1050);
            _inputTree->SetBranchAddress("HLT_DiPFJetAve260_HFJEC", &HLT_DiPFJetAve260_HFJEC);
            _inputTree->SetBranchAddress("HLT_DiPFJetAve180_PPSMatch_Xi0p3_QuadJet_Max2ProtPerRP", &HLT_DiPFJetAve180_PPSMatch_Xi0p3_QuadJet_Max2ProtPerRP);
            
            _inputTree->SetBranchAddress("HLT_Mu12_DoublePFJets40MaxDeta1p6_PNet2BTag_0p11", &HLT_Mu12_DoublePFJets40MaxDeta1p6_PNet2BTag_0p11);
            _inputTree->SetBranchAddress("HLT_Mu12_DoublePFJets54MaxDeta1p6_PNet2BTag_0p11", &HLT_Mu12_DoublePFJets54MaxDeta1p6_PNet2BTag_0p11);
            _inputTree->SetBranchAddress("HLT_DoublePFJets116MaxDeta1p6_PNet2BTag_0p11", &HLT_DoublePFJets116MaxDeta1p6_PNet2BTag_0p11);
            _inputTree->SetBranchAddress("HLT_DoublePFJets128MaxDeta1p6_PNet2BTag_0p11", &HLT_DoublePFJets128MaxDeta1p6_PNet2BTag_0p11);


	    _inputTree->SetBranchAddress("Jet_hadronFlavour", &Jet_hadronFlavour );


	    _inputTree->SetBranchAddress("Jet_neHEF", &Jet_neHEF );
	    _inputTree->SetBranchAddress("Jet_neEmEF", &Jet_neEmEF );
	    _inputTree->SetBranchAddress("Jet_chMultiplicity", &Jet_chMultiplicity );
	    _inputTree->SetBranchAddress("Jet_neMultiplicity", &Jet_neMultiplicity );
	    _inputTree->SetBranchAddress("Jet_chHEF", &Jet_chHEF );
	    _inputTree->SetBranchAddress("Jet_muEF", &Jet_muEF );
	    _inputTree->SetBranchAddress("Jet_chEmEF", &Jet_chEmEF );


        }
        
        
       


        //-----------------------------------------------------------------------------------------
        if( dataset_group != "Data" ) {
            _inputTree->SetBranchAddress("nGenJetAK8", &nGenJetAK8);
            _inputTree->SetBranchAddress("GenJetAK8_eta", &GenJetAK8_eta);
            _inputTree->SetBranchAddress("GenJetAK8_mass", &GenJetAK8_mass);
            _inputTree->SetBranchAddress("GenJetAK8_phi", &GenJetAK8_phi);
            _inputTree->SetBranchAddress("GenJetAK8_pt", &GenJetAK8_pt);

            _inputTree->SetBranchAddress("nGenJet", &nGenJet);
            _inputTree->SetBranchAddress("GenJet_eta", &GenJet_eta);
            _inputTree->SetBranchAddress("GenJet_mass", &GenJet_mass);
            _inputTree->SetBranchAddress("GenJet_phi", &GenJet_phi);
            _inputTree->SetBranchAddress("GenJet_pt", &GenJet_pt);

            _inputTree->SetBranchAddress("nGenPart", &nGenPart);
            _inputTree->SetBranchAddress("GenPart_genPartIdxMother", &GenPart_genPartIdxMother);
            _inputTree->SetBranchAddress("GenPart_statusFlags", &GenPart_statusFlags);
            _inputTree->SetBranchAddress("GenPart_pdgId", &GenPart_pdgId);
            _inputTree->SetBranchAddress("GenPart_status", &GenPart_status);
            _inputTree->SetBranchAddress("GenPart_eta", &GenPart_eta);
            _inputTree->SetBranchAddress("GenPart_mass", &GenPart_mass);
            _inputTree->SetBranchAddress("GenPart_phi", &GenPart_phi);
            _inputTree->SetBranchAddress("GenPart_pt", &GenPart_pt);

            _inputTree->SetBranchAddress("nSubGenJetAK8", &nSubGenJetAK8);
            _inputTree->SetBranchAddress("SubGenJetAK8_eta", &SubGenJetAK8_eta);
            _inputTree->SetBranchAddress("SubGenJetAK8_mass", &SubGenJetAK8_mass);
            _inputTree->SetBranchAddress("SubGenJetAK8_phi", &SubGenJetAK8_phi);
            _inputTree->SetBranchAddress("SubGenJetAK8_pt", &SubGenJetAK8_pt);

            _inputTree->SetBranchAddress("genWeight", &genWeight);
           // _inputTree->SetBranchAddress("LHEWeight_originalXWGTUP", &LHEWeight_originalXWGTUP);
           // _inputTree->SetBranchAddress("nLHEPdfWeight", &nLHEPdfWeight);
            //_inputTree->SetBranchAddress("LHEPdfWeight", &LHEPdfWeight);
           // _inputTree->SetBranchAddress("nLHEReweightingWeight", &nLHEReweightingWeight);
            _inputTree->SetBranchAddress("LHEReweightingWeight", &LHEReweightingWeight);
            //_inputTree->SetBranchAddress("nLHEScaleWeight", &nLHEScaleWeight);
            //_inputTree->SetBranchAddress("LHEScaleWeight", &LHEScaleWeight);
            //_inputTree->SetBranchAddress("nPSWeight", &nPSWeight);
            //_inputTree->SetBranchAddress("PSWeight", &PSWeight);


            _inputTree->SetBranchAddress("LHE_HT", &LHE_HT );
            _inputTree->SetBranchAddress("LHE_Vpt", &LHE_Vpt );
            _inputTree->SetBranchAddress("LHE_Njets", &LHE_Njets );
            _inputTree->SetBranchAddress("LHE_Nb", &LHE_Nb );
            

        }

    }

    return true;
}


//-------------------------------------------------------------------------------------------------
// ANAFILES' ROUTINES
//-------------------------------------------------------------------------------------------------
void HEPHero::SetupAna(){
    if( false );
    else if( _SELECTION == "Test" ) SetupTest();
    else if( _SELECTION == "Study_GEN" ) SetupStudy_GEN();
    else if( _SELECTION == "ML" ) SetupML();
    else if( _SELECTION == "HEPWeights" ) SetupHEPWeights();
    else if( _SELECTION == "Test_SF_btag" ) SetupTest_SF_btag();
    else if( _SELECTION == "BTagEffMap" ) SetupBTagEffMap();
    else if( _SELECTION == "MCData" ) SetupMCData();
    else if( _SELECTION == "Study_ExcludedRegion" ) SetupStudy_ExcludedRegion();
    else if( _SELECTION == "SignalPoints" ) SetupSignalPoints();
    else if( _SELECTION == "TestEfficiency" ) SetupTestEfficiency();
    else if( _SELECTION == "Hist_for_Pileup_wgt" ) SetupHist_for_Pileup_wgt();
    else if( _SELECTION == "Study_FatJetSubJets" ) SetupStudy_FatJetSubJets();
    else if( _SELECTION == "Test_diff_SignalSamples_chi45_vs_chi100" ) SetupTest_diff_SignalSamples_chi45_vs_chi100();
    else if( _SELECTION == "JECValidation" ) SetupJECValidation();
    else if( _SELECTION == "BaseSelection" ) SetupBaseSelection();
    // SETUP YOUR SELECTION HERE
    else {
      cout << "Unknown selection requested. Exiting. " << endl;
      return;
    }
}

bool HEPHero::AnaRegion(){
    bool Selected = true;
    if( _SELECTION == "Test" && !TestRegion() ) Selected = false;
    if( _SELECTION == "Study_GEN" && !Study_GENRegion() ) Selected = false;
    if( _SELECTION == "ML" && !MLRegion() ) Selected = false;
    if( _SELECTION == "HEPWeights" && !HEPWeightsRegion() ) Selected = false;
    if( _SELECTION == "Test_SF_btag" && !Test_SF_btagRegion() ) Selected = false;
    if( _SELECTION == "BTagEffMap" && !BTagEffMapRegion() ) Selected = false;
    if( _SELECTION == "MCData" && !MCDataRegion() ) Selected = false;
    if( _SELECTION == "Study_ExcludedRegion" && !Study_ExcludedRegionRegion() ) Selected = false;
    if( _SELECTION == "SignalPoints" && !SignalPointsRegion() ) Selected = false;
    if( _SELECTION == "TestEfficiency" && !TestEfficiencyRegion() ) Selected = false;
    if( _SELECTION == "Hist_for_Pileup_wgt" && !Hist_for_Pileup_wgtRegion() ) Selected = false;
    if( _SELECTION == "Study_FatJetSubJets" && !Study_FatJetSubJetsRegion() ) Selected = false;
    if( _SELECTION == "Test_diff_SignalSamples_chi45_vs_chi100" && !Test_diff_SignalSamples_chi45_vs_chi100Region() ) Selected = false;
    if( _SELECTION == "JECValidation" && !JECValidationRegion() ) Selected = false;
    if( _SELECTION == "BaseSelection" && !BaseSelectionRegion() ) Selected = false;
    // SET THE REGION OF YOUR SELECTION HERE

    return Selected;
}

void HEPHero::AnaSelection(){
    if( _SELECTION == "Test" ) TestSelection();
    if( _SELECTION == "Study_GEN" ) Study_GENSelection();
    if( _SELECTION == "ML" ) MLSelection();
    if( _SELECTION == "HEPWeights" ) HEPWeightsSelection();
    if( _SELECTION == "Test_SF_btag" ) Test_SF_btagSelection();
    if( _SELECTION == "BTagEffMap" ) BTagEffMapSelection();
    if( _SELECTION == "MCData" ) MCDataSelection();
    if( _SELECTION == "Study_ExcludedRegion" ) Study_ExcludedRegionSelection();
    if( _SELECTION == "SignalPoints" ) SignalPointsSelection();
    if( _SELECTION == "TestEfficiency" ) TestEfficiencySelection();
    if( _SELECTION == "Hist_for_Pileup_wgt" ) Hist_for_Pileup_wgtSelection();
    if( _SELECTION == "Study_FatJetSubJets" ) Study_FatJetSubJetsSelection();
    if( _SELECTION == "Test_diff_SignalSamples_chi45_vs_chi100" ) Test_diff_SignalSamples_chi45_vs_chi100Selection();
    if( _SELECTION == "JECValidation" ) JECValidationSelection();
    if( _SELECTION == "BaseSelection" ) BaseSelectionSelection();
    // CALL YOUR SELECTION HERE
}

void HEPHero::AnaSystematic(){
    if( _SELECTION == "Test" ) TestSystematic();
    if( _SELECTION == "Study_GEN" ) Study_GENSystematic();
    if( _SELECTION == "ML" ) MLSystematic();
    if( _SELECTION == "HEPWeights" ) HEPWeightsSystematic();
    if( _SELECTION == "Test_SF_btag" ) Test_SF_btagSystematic();
    if( _SELECTION == "BTagEffMap" ) BTagEffMapSystematic();
    if( _SELECTION == "MCData" ) MCDataSystematic();
    if( _SELECTION == "Study_ExcludedRegion" ) Study_ExcludedRegionSystematic();
    if( _SELECTION == "SignalPoints" ) SignalPointsSystematic();
    if( _SELECTION == "TestEfficiency" ) TestEfficiencySystematic();
    if( _SELECTION == "Hist_for_Pileup_wgt" ) Hist_for_Pileup_wgtSystematic();
    if( _SELECTION == "Study_FatJetSubJets" ) Study_FatJetSubJetsSystematic();
    if( _SELECTION == "Test_diff_SignalSamples_chi45_vs_chi100" ) Test_diff_SignalSamples_chi45_vs_chi100Systematic();
    if( _SELECTION == "JECValidation" ) JECValidationSystematic();
    if( _SELECTION == "BaseSelection" ) BaseSelectionSystematic();
    // PRODUCE THE SYSTEMATIC OF YOUR SELECTION HERE
}

void HEPHero::FinishAna(){
    if( _SELECTION == "Test" ) FinishTest();
    if( _SELECTION == "Study_GEN" ) FinishStudy_GEN();
    if( _SELECTION == "ML" ) FinishML();
    if( _SELECTION == "HEPWeights" ) FinishHEPWeights();
    if( _SELECTION == "Test_SF_btag" ) FinishTest_SF_btag();
    if( _SELECTION == "BTagEffMap" ) FinishBTagEffMap();
    if( _SELECTION == "MCData" ) FinishMCData();
    if( _SELECTION == "Study_ExcludedRegion" ) FinishStudy_ExcludedRegion();
    if( _SELECTION == "SignalPoints" ) FinishSignalPoints();
    if( _SELECTION == "TestEfficiency" ) FinishTestEfficiency();
    if( _SELECTION == "Hist_for_Pileup_wgt" ) FinishHist_for_Pileup_wgt();
    if( _SELECTION == "Study_FatJetSubJets" ) FinishStudy_FatJetSubJets();
    if( _SELECTION == "Test_diff_SignalSamples_chi45_vs_chi100" ) FinishTest_diff_SignalSamples_chi45_vs_chi100();
    if( _SELECTION == "JECValidation" ) FinishJECValidation();
    if( _SELECTION == "BaseSelection" ) FinishBaseSelection();
    // FINISH YOUR SELECTION HERE
}
   
