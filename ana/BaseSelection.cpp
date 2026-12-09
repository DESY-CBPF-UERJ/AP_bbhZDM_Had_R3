#include "HEPHero.h"

namespace BaseSelection {
    // Output buffers for rank-specific eta/phi, absent from HEPHero.
    float Jet_eta[4];
    float Jet_phi[4];
    float FatJet_eta;
    float FatJet_phi;
    // Scalar output buffers for the leading selected AK8 taggers.
    float FatJet_globalParT3_QCD;
    float FatJet_globalParT3_TopbWqq;
    float FatJet_globalParT3_Xbb;
    float FatJet_globalParT3_Xcc;
    float FatJet_globalParT3_Xcs;
    float FatJet_globalParT3_Xqq;
    float FatJet_globalParT3_withMassTopvsQCD;
    float FatJet_globalParT3_withMassWvsQCD;
    float FatJet_globalParT3_withMassZvsQCD;
}

void HEPHero::SetupBaseSelection() {
    _cutFlow.insert(pair<string, double>("00_Trigger", 0.));
    _cutFlow.insert(pair<string, double>("01_NLeptons_eq_0", 0.));
    _cutFlow.insert(pair<string, double>("02_NbJets_g_0", 0.));
    _cutFlow.insert(pair<string, double>("03_MET_MHT_g_200", 0.));
    _cutFlow.insert(pair<string, double>("04_NFatJets_g_0", 0.));
    _cutFlow.insert(pair<string, double>("05_FatJet_Pt_g_200", 0.));
    _cutFlow.insert(pair<string, double>("06_Omega_g_cut", 0.));

    HDF_insert("Nelectrons", &Nelectrons);
    HDF_insert("Nmuons", &Nmuons);
    HDF_insert("Ntaus", &Ntaus);
    HDF_insert("Nleptons", &Nleptons);
    HDF_insert("Njets", &Njets);
    HDF_insert("Nbjets", &Nbjets);
    HDF_insert("NfatJets", &NfatJets);

    HDF_insert("LeadingJet_pt", &LeadingJet_pt);
    HDF_insert("SubLeadingJet_pt", &SubLeadingJet_pt);
    HDF_insert("ThirdLeadingJet_pt", &ThirdLeadingJet_pt);
    HDF_insert("FourthLeadingJet_pt", &FourthLeadingJet_pt);
    HDF_insert("LeadingJet_eta", &BaseSelection::Jet_eta[0]);
    HDF_insert("SubLeadingJet_eta", &BaseSelection::Jet_eta[1]);
    HDF_insert("ThirdLeadingJet_eta", &BaseSelection::Jet_eta[2]);
    HDF_insert("FourthLeadingJet_eta", &BaseSelection::Jet_eta[3]);
    HDF_insert("LeadingJet_phi", &BaseSelection::Jet_phi[0]);
    HDF_insert("SubLeadingJet_phi", &BaseSelection::Jet_phi[1]);
    HDF_insert("ThirdLeadingJet_phi", &BaseSelection::Jet_phi[2]);
    HDF_insert("FourthLeadingJet_phi", &BaseSelection::Jet_phi[3]);

    HDF_insert("LeadingFatJet_pt", &LeadingFatJet_pt);
    HDF_insert("LeadingFatJet_eta", &BaseSelection::FatJet_eta);
    HDF_insert("LeadingFatJet_phi", &BaseSelection::FatJet_phi);
    HDF_insert("LeadingFatJet_msoftdrop", &LeadingFatJet_msoftdrop);
    HDF_insert("FatJet_msoftdrop", &LeadingFatJet_msoftdrop);
    HDF_insert("FatJet_globalParT3_QCD", &BaseSelection::FatJet_globalParT3_QCD);
    HDF_insert("FatJet_globalParT3_TopbWqq", &BaseSelection::FatJet_globalParT3_TopbWqq);
    HDF_insert("FatJet_globalParT3_Xbb", &BaseSelection::FatJet_globalParT3_Xbb);
    HDF_insert("FatJet_globalParT3_Xcc", &BaseSelection::FatJet_globalParT3_Xcc);
    HDF_insert("FatJet_globalParT3_Xcs", &BaseSelection::FatJet_globalParT3_Xcs);
    HDF_insert("FatJet_globalParT3_Xqq", &BaseSelection::FatJet_globalParT3_Xqq);
    HDF_insert("FatJet_globalParT3_withMassTopvsQCD", &BaseSelection::FatJet_globalParT3_withMassTopvsQCD);
    HDF_insert("FatJet_globalParT3_withMassWvsQCD", &BaseSelection::FatJet_globalParT3_withMassWvsQCD);
    HDF_insert("FatJet_globalParT3_withMassZvsQCD", &BaseSelection::FatJet_globalParT3_withMassZvsQCD);

    HDF_insert("MET_pt", &PFMET_pt);
    HDF_insert("MET_phi", &PFMET_phi);
    HDF_insert("MHT", &MHT);
    HDF_insert("HT", &HT);
    HDF_insert("OmegaMin", &OmegaMin);
    HDF_insert("RECO_true_mass_tran_met_close_part_jetB",
               &RECO_true_mass_tran_met_close_part_jetB);
    HDF_insert("signal_tag", &signal_tag);
    HDF_insert("signal_tag_run3", &signal_tag_run3);
}

bool HEPHero::BaseSelectionRegion() {
    if (!Trigger()) return false;
    _cutFlow.at("00_Trigger") += evtWeight;

    LeptonSelection();
    if (!(Nleptons == 0)) return false;
    _cutFlow.at("01_NLeptons_eq_0") += evtWeight;

    JetSelection();
    if (!(Nbjets > 0)) return false;
    _cutFlow.at("02_NbJets_g_0") += evtWeight;

    if (!(PFMET_pt > 200. && MHT > 200.)) return false;
    _cutFlow.at("03_MET_MHT_g_200") += evtWeight;

    FatjetSelection();
    if (!(NfatJets > 0)) return false;
    _cutFlow.at("04_NFatJets_g_0") += evtWeight;

    if (!(LeadingFatJet_pt > 200.)) return false;
    _cutFlow.at("05_FatJet_Pt_g_200") += evtWeight;

    Get_Jet_Angular_Variables();
    if (!(OmegaMin > OMEGA_CUT)) return false;
    _cutFlow.at("06_Omega_g_cut") += evtWeight;

    Get_Jet_Shape_Variables();
    // Save both taggers without selecting on either score.
    Get_Signal_Taggers();
    Get_Signal_Taggers_Run3();

    const bool GoodEvent = lumi_certificate.GoodLumiSection(
        _datasetName, run, luminosityBlock
    );
    if (!GoodEvent) return false;

    Weight_corrections();
    return true;
}

void HEPHero::BaseSelectionSelection() {
    // Preserve the same selected-jet order as the framework's leading pt.
    for (unsigned int rank = 0; rank < 4; ++rank) {
        BaseSelection::Jet_eta[rank] = -999.f;
        BaseSelection::Jet_phi[rank] = -999.f;
        if (rank < selectedJet.size()) {
            const int idx = selectedJet.at(rank);
            BaseSelection::Jet_eta[rank] = Jet_eta[idx];
            BaseSelection::Jet_phi[rank] = Jet_phi[idx];
        }
    }
    const int idx = selectedFatJet.at(0);
    BaseSelection::FatJet_eta = FatJet_eta[idx];
    BaseSelection::FatJet_phi = FatJet_phi[idx];
    BaseSelection::FatJet_globalParT3_QCD = FatJet_globalParT3_QCD[idx];
    BaseSelection::FatJet_globalParT3_TopbWqq = FatJet_globalParT3_TopbWqq[idx];
    BaseSelection::FatJet_globalParT3_Xbb = FatJet_globalParT3_Xbb[idx];
    BaseSelection::FatJet_globalParT3_Xcc = FatJet_globalParT3_Xcc[idx];
    BaseSelection::FatJet_globalParT3_Xcs = FatJet_globalParT3_Xcs[idx];
    BaseSelection::FatJet_globalParT3_Xqq = FatJet_globalParT3_Xqq[idx];
    BaseSelection::FatJet_globalParT3_withMassTopvsQCD = FatJet_globalParT3_withMassTopvsQCD[idx];
    BaseSelection::FatJet_globalParT3_withMassWvsQCD = FatJet_globalParT3_withMassWvsQCD[idx];
    BaseSelection::FatJet_globalParT3_withMassZvsQCD = FatJet_globalParT3_withMassZvsQCD[idx];
    HDF_fill();
}

void HEPHero::BaseSelectionSystematic() {
}

void HEPHero::FinishBaseSelection() {
}
