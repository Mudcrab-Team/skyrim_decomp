// Source exposure: mixed (the pinned image listing; community PDB declarations; CommonLibSSE-NG declarations)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0x1e5b10 (skyrim_shared/world/BGSLocation_1e5b10): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none
// 0x1418630 Owner1418630::Function1418630
// CI hash: 0x1418630 ?Function1418630@Owner1418630@@QEBAPEAVTESFile1e2bb0@@XZ
#include "Owner1418630.h"

// Owned by Owner1418630 rather than BGSLocation: forwards Owner1418630::sourceFiles at offset 0x10
// to TESFileContainer::GetMaster(false) to return the form's master file.
TESFile1e2bb0* Owner1418630::Function1418630() const
{
    return sourceFiles.GetMaster(false);
}
