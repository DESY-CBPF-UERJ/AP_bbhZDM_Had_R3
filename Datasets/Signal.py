analysis = "AP_bbhZDM_Had_R3"
nano_version = 'v15'

#--------------------------------------------------------------------------------------------------
# Production ID:
# 00-09(Data), 10-19(MC-signal), 20-98(MC-bkg), 99(private sample)
#
# Data taking interval (DTI):
# 2022 DTIs = 0(preEE), 1(postEE)
# 2023 DTIs = 0(preBPix), 1(postBPix)
#--------------------------------------------------------------------------------------------------

paths = {}
paths["0_22"] = analysis+'/Datasets/Files/signal_22/dti_0/'+nano_version+'/'
paths["1_22"] = analysis+'/Datasets/Files/signal_22/dti_1/'+nano_version+'/'
paths["0_23"] = analysis+'/Datasets/Files/signal_23/dti_0/'+nano_version+'/'
paths["1_23"] = analysis+'/Datasets/Files/signal_23/dti_1/'+nano_version+'/'
paths["0_24"] = analysis+'/Datasets/Files/signal_24/dti_0/'+nano_version+'/'


s_ds_info = { # [DatasetName, Production ID, PROC_XSEC[pb], XSEC_UNC[pb], XSEC_Accuracy]
"Signal": [
    #["Signal_H400_a100",                '99',       0.01803526,          0.,                'unknown'],

    #["Signal_H800_a100",                '99',       0.001077540,         0.,                'unknown'],
    #["Signal_H800_a200",                '99',       0.001106750,         0.,                'unknown'],
    #["Signal_H800_a300",                '99',       0.001073550,         0.,                'unknown'],
    ["Signal_H800_a400",                '99',       0.000997824,         0.,                'unknown'],
    #["Signal_H800_a600",                '99',       0.000491448,         0.,                'unknown'],

    #["Signal_H1000_a100",               '99',       0.000339449,         0.,                'unknown'],
    #["Signal_H1000_a200",               '99',       0.000351490,         0.,                'unknown'],
    #["Signal_H1000_a300",               '99',       0.000348382,         0.,                'unknown'],
    #["Signal_H1000_a400",               '99',       0.000337650,         0.,                'unknown'],
    #["Signal_H1000_a600",               '99',       0.000302377,         0.,                'unknown'],
    #["Signal_H1000_a800",               '99',       0.000142612,         0.,                'unknown'],
    
    #["Signal_H1200_a100",               '99',       0.0000571092,        0.,                'unknown'],
    #["Signal_H1200_a200",               '99',       0.000116172,         0.,                'unknown'],
    #["Signal_H1200_a300",               '99',       0.000120810,         0.,                'unknown'],
    #["Signal_H1200_a400",               '99',       0.000119975,         0.,                'unknown'],
    #["Signal_H1200_a500",               '99',       0.000120162,         0.,                'unknown'],
    #["Signal_H1200_a600",               '99',       0.000118210,         0.,                'unknown'],
    #["Signal_H1400_a100",               '99',       0.0000231458,        0.,                'unknown'],
    #["Signal_H1400_a200",               '99',       0.0000465128,        0.,                'unknown'],
    #["Signal_H1400_a300",               '99',       0.0000483574,        0.,                'unknown'],
    ["Signal_H1400_a400",               '99',       0.0000479414,        0.,                'unknown'],
    #["Signal_H1400_a500",               '99',       0.0000478078,        0.,                'unknown'],
    #["Signal_H1400_a1000",              '99',       0.0000417914,        0.,                'unknown'],

    #["Signal_Hpm1000_a200_5F",          '99',       0.000338307,         0.,                'unknown'],
    #["Signal_H1000_a200_5F",            '99',       0.000338307,         0.,                'unknown'],
    
    #["Signal_A400_a100",                '99',       0.1674263,           0.,                'unknown'],
    #["Signal_A1000_a100",               '99',       0.0101514,           0.,                'unknown'],

    # Legacy chi100 production (disabled); H manifests archived as *_legacy.txt.
    #["Signal_A800_a400_chi100",          '99',       1.0,                 0.,                'unknown'],
    #["Signal_A1400_a400_chi100",         '99',       1.0,                 0.,                'unknown'],
    #["Signal_A2000_a1800_chi100",        '99',       1.0,                 0.,                'unknown'],
    #["Signal_H800_a400_chi100",          '99',       1.0,                 0.,                'unknown'],
    #["Signal_H1400_a400_chi100",         '99',       1.0,                 0.,                'unknown'],
    #["Signal_H2000_a1800_chi100",        '99',       1.0,                 0.,                'unknown'],

    # Corrected production (formerly fixed; chi100 EOS paths updated): temporary unit cross section for normalized shape comparisons
    ["Signal_H800_a400_chi100",    '99',       1.0,                 0.,                'unknown'],
    ["Signal_H1400_a400_chi100",   '99',       1.0,                 0.,                'unknown'],
    ["Signal_H2000_a1800_chi100",  '99',       1.0,                 0.,                'unknown'],
    ["Signal_H800_a400_chi45",     '99',       1.0,                 0.,                'unknown'],
    ["Signal_H1400_a400_chi45",    '99',       1.0,                 0.,                'unknown'],
],
}



# Additional 2024 chi100 points; 1 pb is a placeholder for shape comparisons only.
# The three corrected H chi100 benchmarks are registered in s_ds_info above.
s_ds_info_2024 = {
    "Signal": [
        ["Signal_H600_a200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H600_a400_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H800_a200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1100_a200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1100_a400_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1100_a600_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1100_a900_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1400_a200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1400_a600_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1400_a900_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1400_a1200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1700_a200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1700_a400_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1700_a600_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1700_a900_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1700_a1200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H1700_a1500_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H2000_a200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H2000_a400_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H2000_a600_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H2000_a900_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H2000_a1200_chi100", "99", 1.0, 0., "unknown"],
        ["Signal_H2000_a1500_chi100", "99", 1.0, 0., "unknown"],
    ],
}

#----------------------------------------------------------------------------------------
# [DO NOT TOUCH THIS PART]
#----------------------------------------------------------------------------------------
s_ds = {}
for period in paths.keys():

    dti = period[0]
    year = period[-2:]

    for key in s_ds_info.keys():
        s_ds[key+"_"+period] = []
        period_samples = s_ds_info[key]
        if period == "0_24":
            period_samples = period_samples + s_ds_info_2024.get(key, [])
        for ds in period_samples:
            list_temp = []
            list_temp.append(ds[0]+"_"+period)
            list_temp.append(ds[1]+year+dti)
            list_temp.append(paths[period]+ds[0]+".txt")
            list_temp.append(ds[2])
            list_temp.append(ds[3])
            s_ds[key+"_"+period].append(list_temp)
