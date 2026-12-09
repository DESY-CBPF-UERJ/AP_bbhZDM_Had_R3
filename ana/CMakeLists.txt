set(ANALYSIS "AP_bbhZDM_Had_R3")

target_sources(RunAnalysis PRIVATE ${ANALYSIS}/ana/BaseSelection.cpp ${ANALYSIS}/ana/JECValidation.cpp ${ANALYSIS}/ana/Test_diff_SignalSamples_chi45_vs_chi100.cpp ${ANALYSIS}/ana/Test_SF_btag.cpp ${ANALYSIS}/ana/Study_FatJetSubJets.cpp ${ANALYSIS}/ana/Hist_for_Pileup_wgt.cpp ${ANALYSIS}/ana/TestEfficiency.cpp ${ANALYSIS}/ana/SignalPoints.cpp ${ANALYSIS}/ana/Study_ExcludedRegion.cpp ${ANALYSIS}/ana/MCData.cpp ${ANALYSIS}/ana/BTagEffMap.cpp ${ANALYSIS}/ana/HEPWeights.cpp ${ANALYSIS}/ana/ML.cpp ${ANALYSIS}/ana/Study_GEN.cpp ${ANALYSIS}/ana/Test.cpp)
