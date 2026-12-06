// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x315930 BGSAcousticSpace::ctor
// CI hash: 0x315930 ??0BGSAcousticSpace@@QEAA@XZ
// Adapted bodies: none
#include "BGSAcousticSpace_315930.h"

// Constructs the acoustic space: runs the base constructor first, then sets flags1A
// to 0x10 and clears the three form pointers at 0x30, 0x38 and 0x40.
BGSAcousticSpace::BGSAcousticSpace() : TESBoundObject()
{
    flags1A = 0x10;
    loopingSound = nullptr;
    soundRegion = nullptr;
    reverbType = nullptr;
}
