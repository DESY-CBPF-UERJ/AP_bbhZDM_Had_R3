#==================================================================================================
# Datasets setup
#==================================================================================================
datasets = {}
datasets["0_22"] = [
["Signal_H400_a100",    "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22/H400_a100"],
["Signal_H800_a400",    "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22/H800_a400"],
["Signal_H1000_a100",   "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22/H1000_a100"],
["Signal_A400_a100",    "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22_bbA_ha_qqChiChi/H400_a100"],
["Signal_A800_a400",    "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22_bbA_ha_qqChiChi/H800_a400"],
["Signal_A1000_a100",   "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22_bbA_ha_qqChiChi/H1000_a100"],
]
datasets["0_24"] = [
#["Signal_H400_a100",    "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22/H400_a100"],
#["Signal_H800_a400",    "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22/H800_a400"],
#["Signal_H1000_a100",   "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1000_a100"],
#["Signal_A400_a100",    "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22_bbA_ha_qqChiChi/H400_a100"],
#["Signal_A800_a400",    "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22_bbA_ha_qqChiChi/H800_a400"],
#["Signal_A1000_a100",   "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-Run3Summer22_bbA_ha_qqChiChi/H1000_a100"],
["Signal_Hpm1000_a200_5F", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/gilsoni-gen_5f_1000_200_canal3"],
["Signal_H1000_a200_5F",   "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/gilsoni-gen_5f_1000_200_canal1"],

# 2024 H -> Za, m_chi = 100 GeV (NanoAODv16 private production).
["Signal_H600_a200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H600_a200_chi100"],
["Signal_H600_a400_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H600_a400_chi100"],
["Signal_H800_a200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H800_a200_chi100"],
#["Signal_H800_a400_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H800_a400_chi100"],  # Legacy production
["Signal_H800_a400_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H800_a400_chi100"],
["Signal_H1100_a200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1100_a200_chi100"],
["Signal_H1100_a400_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1100_a400_chi100"],
["Signal_H1100_a600_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1100_a600_chi100"],
["Signal_H1100_a900_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1100_a900_chi100"],
["Signal_H1400_a200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1400_a200_chi100"],
#["Signal_H1400_a400_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1400_a400_chi100"],  # Legacy production
["Signal_H1400_a400_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1400_a400_chi100"],
["Signal_H1400_a600_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1400_a600_chi100"],
["Signal_H1400_a900_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1400_a900_chi100"],
["Signal_H1400_a1200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1400_a1200_chi100"],
["Signal_H1700_a200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1700_a200_chi100"],
["Signal_H1700_a400_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1700_a400_chi100"],
["Signal_H1700_a600_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1700_a600_chi100"],
["Signal_H1700_a900_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1700_a900_chi100"],
["Signal_H1700_a1200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1700_a1200_chi100"],
["Signal_H1700_a1500_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1700_a1500_chi100"],
["Signal_H2000_a200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H2000_a200_chi100"],
["Signal_H2000_a400_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H2000_a400_chi100"],
["Signal_H2000_a600_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H2000_a600_chi100"],
["Signal_H2000_a900_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H2000_a900_chi100"],
["Signal_H2000_a1200_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H2000_a1200_chi100"],
["Signal_H2000_a1500_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H2000_a1500_chi100"],
#["Signal_H2000_a1800_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H2000_a1800_chi100"],  # Legacy production
["Signal_H2000_a1800_chi100", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H2000_a1800_chi100"],
["Signal_H1400_a400_chi45", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H1400_a400_chi45_new"],
["Signal_H800_a400_chi45", "/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H800_a400_chi45_new"],
]
