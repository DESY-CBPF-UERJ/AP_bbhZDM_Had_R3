#!/usr/bin/env python3
"""Exercise the production angular method with synthetic jets (requires ROOT).

Extract the complete method from ANATools.cpp; the fixture supplies event arrays
and a deterministic b-tag decision, without loading calibration/ONNX files.
"""
import os
from pathlib import Path
import shlex
import subprocess
import tempfile

repo = Path(__file__).resolve().parents[1]
source = (repo / 'src/ANATools.cpp').read_text()
start = source.index('void HEPHero::Get_Jet_Angular_Variables(')
end = source.index('\n}', start) + 2
method = source[start:end]
fixture = r'''
#include <TLorentzVector.h>
#include <algorithm>
#include <cmath>
#include <iostream>
#include <stdexcept>
#include <vector>
using namespace std;
struct HEPHero {
    vector<int> selectedJet;
    float Jet_pt[10] = {}, Jet_eta[10] = {}, Jet_phi[10] = {};
    bool tagged[10] = {};
    int JET_BTAG_WP = 0;
    float PFMET_pt = 200, PFMET_phi = 0;
    float RECO_true_mass_tran_met_close_part_jetB = -1;
    float OmegaMin, ChiMin, FMax, OmegaMin30, ChiMin30, FMax30;
    float OmegaMin40, ChiMin40, FMax40;
    bool JetBTAG(int i, int) { return tagged[i]; }
    void Get_Jet_Angular_Variables(int pt_cut = 20);
};
void check(float actual, double expected, const char* label) {
    if (!std::isfinite(actual) || abs(actual - expected) > 1e-4 * max(1., abs(expected)))
        throw runtime_error(label);
}
'''
cases = r'''
int main() {
    HEPHero h;
    auto value = [&]() { return h.RECO_true_mass_tran_met_close_part_jetB; };
    h.Get_Jet_Angular_Variables();
    check(value(), -1, "empty event");
    h.selectedJet = {0}; h.Jet_pt[0] = 100;
    h.Get_Jet_Angular_Variables();
    check(value(), -1, "no b tag");
    h.tagged[0] = true;
    h.Get_Jet_Angular_Variables();
    check(value(), 0, "aligned");
    h.Jet_phi[0] = M_PI;
    h.Get_Jet_Angular_Variables();
    check(value(), 2*sqrt(100.*200.), "opposite");

    // Closest angle is deliberately not the minimum transverse mass.
    h.selectedJet = {0,1,2};
    h.Jet_pt[0] = 1000; h.Jet_phi[0] = .2;
    h.Jet_pt[1] = 25; h.Jet_phi[1] = .3; h.tagged[1] = true;
    h.Jet_pt[2] = 100; h.Jet_phi[2] = 0; h.tagged[2] = false;
    h.Get_Jet_Angular_Variables();
    check(value(), sqrt(2.*1000*200*(1-cos(.2))), "closest b, not min mT/non-b");

    h.selectedJet = {0,1}; h.PFMET_phi = -M_PI + .01;
    h.Jet_phi[0] = M_PI - .01; h.Jet_phi[1] = -M_PI + .2;
    h.Get_Jet_Angular_Variables();
    check(value(), sqrt(2.*1000*200*(1-cos(.02))), "phi wrapping");

    h.PFMET_phi = 0; h.Jet_phi[0] = h.Jet_phi[1] = .5;
    h.selectedJet = {1,0};
    h.Get_Jet_Angular_Variables();
    const double expected = sqrt(2.*25*200*(1-cos(.5)));
    check(value(), expected, "ties keep first selected b");
    h.Get_Jet_Angular_Variables(30);
    check(value(), expected, "independent of pt_cut 30");
    h.Get_Jet_Angular_Variables(40);
    check(value(), expected, "independent of pt_cut 40");
    h.PFMET_pt = 0;
    h.Get_Jet_Angular_Variables();
    check(value(), 0, "zero MET");
    h.tagged[0] = h.tagged[1] = false;
    h.Get_Jet_Angular_Variables();
    check(value(), -1, "reset after valid event, no tags");
    h.selectedJet.clear();
    h.Get_Jet_Angular_Variables();
    check(value(), -1, "reset after valid event, no jets");
    cout << "PASS: 12 transverse-mass checks using production angular method" << endl;
}
'''
with tempfile.TemporaryDirectory(prefix='met-bjet-mt-') as tmp:
    cpp = Path(tmp) / 'test.cpp'
    exe = Path(tmp) / 'test'
    cpp.write_text(fixture + method + cases)
    flags = shlex.split(subprocess.check_output(['root-config', '--cflags', '--libs'], text=True))
    subprocess.run([os.environ.get('CXX', 'g++'), str(cpp), '-o', str(exe)] + flags, check=True)
    subprocess.run([str(exe)], check=True)
