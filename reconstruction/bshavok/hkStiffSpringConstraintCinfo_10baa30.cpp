// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing; the executable's run-time type information).
// Code origin: follows the same function of the ball and socket info (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.cpp), with the length of the spring added
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10baa30 hkStiffSpringConstraintCinfo_10baa30::LoadBinary
// CI hash: 0x10baa30 ?LoadBinary@hkStiffSpringConstraintCinfo_10baa30@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: hkStiffSpringConstraintCinfo_10baa30::LoadBinary, from reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.cpp (one more value)
#include "hkStiffSpringConstraintCinfo_10baa30.h"

// Reads the base part first, then both pivots of the stiff spring data and its length.
void hkStiffSpringConstraintCinfo_10baa30::LoadBinary(NiStream& stream)
{
    hkConstraintCinfo::LoadBinary(stream);
    auto* const data = static_cast<hkpStiffSpringConstraintData_10baa30*>(createdData);
    ReadFromStream(stream, data->pivotTranslations.pivotInA);
    ReadFromStream(stream, data->pivotTranslations.pivotInB);
    ReadFromStream(stream, data->length);
}
