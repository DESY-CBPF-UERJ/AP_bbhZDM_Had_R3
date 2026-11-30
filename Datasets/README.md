# Amostras privadas H -> Za de 2024

O grupo `Signal_0_24` inclui os 26 pontos abaixo, todos com `m_chi = 100 GeV`:

| m_H (GeV) | m_a (GeV) |
| --- | --- |
| 600 | 200, 400 |
| 800 | 200, 400 |
| 1100 | 200, 400, 600, 900 |
| 1400 | 200, 400, 600, 900, 1200 |
| 1700 | 200, 400, 600, 900, 1200, 1500 |
| 2000 | 200, 400, 600, 900, 1200, 1500, 1800 |

Os nomes seguem `Signal_H{m_H}_a{m_a}_chi100`. Os benchmarks
`H800_a400`, `H1400_a400` e `H2000_a1800` com `chi100` usam agora
a produção corrigida, anteriormente cadastrada com o sufixo `_fixed`. Os 23 pontos adicionais são registrados
exclusivamente no período `0_24`, em `Datasets/Signal.py`.

Os diretórios de origem estão em `Datasets/Files/Private.py`, sob:

```text
/eos/user/m/mlopescr/Miguel_Project_2HDM/EXO-RunIII2024Summer/generation/H{m_H}_a{m_a}_chi100/
```

Para esses três benchmarks, os diretórios EOS atuais terminam em `_chi100/`;
os nomes públicos terminam apenas em `_chi100`. Os seis cadastros antigos
H/A `chi100` estão comentados em `Signal.py`, e as três listas H antigas
foram arquivadas como `*_chi100_legacy.txt`. Os dois benchmarks de massa
`m_chi = 45 GeV` também perderam `_fixed` no nome, mantendo `_chi45` e
os caminhos EOS `_chi45_new/`.

As listas em `Datasets/Files/signal_24/dti_0/v15/` foram conferidas via
`xrdfs root://eosuser.cern.ch ls` em 2026-11-30. Incluem somente os arquivos
`EXO-RunIII2024Summer24NanoAODv16-private_*.root` efetivamente listados no EOS,
em ordem numérica. O diretório `v15` mantém a convenção atual do projeto;
os arquivos desta produção são NanoAODv16. A listagem confirma a presença
dos arquivos, mas não substitui a leitura dos eventos ou um teste completo
da análise.

**Normalização:** a seção de choque de todos esses pontos permanece em
**1 pb provisório**, com precisão `unknown`, seguindo os benchmarks
existentes para comparações de forma. A incerteza `0` também é um marcador
provisório. Substitua esses valores pelas seções de choque e incertezas
físicas antes de interpretar yields absolutos ou calcular limites.

O `setup.py` atual já seleciona `Signal` e `0_24`. Para propagar o cadastro,
execute no diretório pai `HEPHero`:

```bash
python setAnalysis.py -a AP_bbhZDM_Had_R3
```
