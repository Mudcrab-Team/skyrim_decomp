// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b8240 TESIdleForm::sub_1403589D0
// CI hash: 0x3b8240 ?sub_1403589D0@TESIdleForm@@QEAAPEAVNiFormArray@@XZ
// Adapted bodies: none
#include "TESIdleForm_3b8240.h"

// Returns the array of child idles, which is made first when there is none yet.
NiFormArray* TESIdleForm::sub_1403589D0()
{
    if (!childIdles) {
        childIdles = new NiFormArray();
    }
    return childIdles;
}
