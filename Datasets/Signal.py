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
   # ["Signal_H800_a400",                '99',       0.000997824,         0.,                'unknown'],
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
   # ["Signal_H1400_a400",               '99',       0.0000479414,        0.,                'unknown'],
    #["Signal_H1400_a500",               '99',       0.0000478078,        0.,                'unknown'],
    #["Signal_H1400_a1000",              '99',       0.0000417914,        0.,                'unknown'],

    #["Signal_Hpm1000_a200_5F",          '99',       0.000338307,         0.,                'unknown'],
    #["Signal_H1000_a200_5F",            '99',       0.000338307,         0.,                'unknown'],
    
    #["Signal_A400_a100",                '99',       0.1674263,           0.,                'unknown'],
    #["Signal_A1000_a100",               '99',       0.0101514,           0.,                'unknown'],

    # bbH_Za_bbChiChi, parvar_tb10_sp0p35_l33; cross sections and uncertainties in pb
    ["Signal_H600_a200_chi100", "99", 1.029274e-02, 1.077393e-04, "unknown"],
    ["Signal_H600_a400_chi100", "99", 8.677565e-03, 8.372276e-05, "unknown"],
    ["Signal_H800_a200_chi100", "99", 4.540257e-03, 4.597053e-05, "unknown"],
    ["Signal_H800_a400_chi100", "99", 5.516421e-03, 5.469412e-05, "unknown"],
    ["Signal_H800_a600_chi100", "99", 1.949438e-03, 1.856256e-05, "unknown"],
    ["Signal_H1100_a200_chi100", "99", 1.105205e-03, 1.106443e-05, "unknown"],
    ["Signal_H1100_a400_chi100", "99", 1.161856e-03, 9.455722e-06, "unknown"],
    ["Signal_H1100_a600_chi100", "99", 1.123783e-03, 1.142693e-05, "unknown"],
    ["Signal_H1100_a900_chi100", "99", 3.282671e-04, 3.142157e-06, "unknown"],
    ["Signal_H1400_a200_chi100", "99", 2.907158e-04, 2.514778e-06, "unknown"],
    ["Signal_H1400_a400_chi100", "99", 3.135536e-04, 3.036251e-06, "unknown"],
    ["Signal_H1400_a600_chi100", "99", 2.981238e-04, 2.591167e-06, "unknown"],
    ["Signal_H1400_a900_chi100", "99", 2.605459e-04, 2.637244e-06, "unknown"],
    ["Signal_H1400_a1200_chi100", "99", 7.768267e-05, 8.294701e-07, "unknown"],
    ["Signal_H1700_a200_chi100", "99", 9.039705e-05, 7.548569e-07, "unknown"],
    ["Signal_H1700_a400_chi100", "99", 9.442416e-05, 1.062458e-06, "unknown"],
    ["Signal_H1700_a600_chi100", "99", 9.091970e-05, 9.465045e-07, "unknown"],
    ["Signal_H1700_a900_chi100", "99", 8.678151e-05, 9.337419e-07, "unknown"],
    ["Signal_H1700_a1200_chi100", "99", 7.400774e-05, 6.770382e-07, "unknown"],
    ["Signal_H1700_a1500_chi100", "99", 2.264834e-05, 2.146075e-07, "unknown"],
    ["Signal_H2000_a200_chi100", "99", 3.136630e-05, 4.101185e-07, "unknown"],
    ["Signal_H2000_a400_chi100", "99", 3.167843e-05, 3.302091e-07, "unknown"],
    ["Signal_H2000_a600_chi100", "99", 3.038688e-05, 2.803332e-07, "unknown"],
    ["Signal_H2000_a900_chi100", "99", 2.843222e-05, 2.403623e-07, "unknown"],
    ["Signal_H2000_a1200_chi100", "99", 2.727059e-05, 2.895460e-07, "unknown"],
    ["Signal_H2000_a1500_chi100", "99", 2.379329e-05, 2.370496e-07, "unknown"],
    ["Signal_H2000_a1800_chi100", "99", 7.722055e-06, 9.241185e-08, "unknown"],

    # bbA_ha_qqChiChi; cross sections and uncertainties in pb
    ["Signal_A600_a200_chi100", "99", 1.111253e+04, 1.285051e+02, "unknown"],
    ["Signal_A600_a400_chi100", "99", 9.874373e+03, 9.075337e+01, "unknown"],
    ["Signal_A800_a200_chi100", "99", 3.136828e+03, 1.935175e+01, "unknown"],
    ["Signal_A800_a400_chi100", "99", 3.794704e+03, 1.705950e+01, "unknown"],
    ["Signal_A800_a600_chi100", "99", 2.952607e+03, 2.693067e+01, "unknown"],
    ["Signal_A1100_a200_chi100", "99", 7.731162e+02, 6.293845e+00, "unknown"],
    ["Signal_A1100_a400_chi100", "99", 7.931679e+02, 4.112580e+00, "unknown"],
    ["Signal_A1100_a600_chi100", "99", 8.909464e+02, 8.989844e+00, "unknown"],
    ["Signal_A1100_a900_chi100", "99", 7.002989e+02, 5.941529e+00, "unknown"],
    ["Signal_A1400_a200_chi100", "99", 3.182114e+02, 2.180763e+00, "unknown"],
    ["Signal_A1400_a400_chi100", "99", 2.331441e+02, 1.288491e+00, "unknown"],
    ["Signal_A1400_a600_chi100", "99", 2.264644e+02, 1.791785e+00, "unknown"],
    ["Signal_A1400_a900_chi100", "99", 2.824008e+02, 3.051400e+00, "unknown"],
    ["Signal_A1400_a1200_chi100", "99", 2.125580e+02, 1.823310e+00, "unknown"],
    ["Signal_A1700_a200_chi100", "99", 2.000363e+02, 1.413096e+00, "unknown"],
    ["Signal_A1700_a400_chi100", "99", 1.011197e+02, 8.470830e-01, "unknown"],
    ["Signal_A1700_a600_chi100", "99", 7.595381e+01, 4.048601e-01, "unknown"],
    ["Signal_A1700_a900_chi100", "99", 7.764758e+01, 5.163052e-01, "unknown"],
    ["Signal_A1700_a1200_chi100", "99", 1.029479e+02, 1.067879e+00, "unknown"],
    ["Signal_A1700_a1500_chi100", "99", 7.376259e+01, 5.398767e-01, "unknown"],
    ["Signal_A2000_a200_chi100", "99", 1.576690e+02, 1.610425e+00, "unknown"],
    ["Signal_A2000_a400_chi100", "99", 6.244844e+01, 5.536147e-01, "unknown"],
    ["Signal_A2000_a600_chi100", "99", 3.546687e+01, 4.259046e-01, "unknown"],
    ["Signal_A2000_a900_chi100", "99", 2.643339e+01, 3.110674e-01, "unknown"],
    ["Signal_A2000_a1200_chi100", "99", 3.024566e+01, 1.539716e-01, "unknown"],
    ["Signal_A2000_a1500_chi100", "99", 4.061022e+01, 4.031430e-01, "unknown"],
    ["Signal_A2000_a1800_chi100", "99", 2.866246e+01, 2.562657e-01, "unknown"],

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
        for ds in s_ds_info[key]:
            list_temp = []
            list_temp.append(ds[0]+"_"+period)
            list_temp.append(ds[1]+year+dti)
            list_temp.append(paths[period]+ds[0]+".txt")
            list_temp.append(ds[2])
            list_temp.append(ds[3])
            s_ds[key+"_"+period].append(list_temp)
