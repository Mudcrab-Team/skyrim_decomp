// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing; the executable's run-time type information).
// Code origin: follows the same function of the ball and socket info (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5c90.cpp), with the length of the spring added
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bab00 hkStiffSpringConstraintCinfo_10bab00::SaveBinary
// CI hash: 0x10bab00 ?SaveBinary@hkStiffSpringConstraintCinfo_10bab00@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: hkStiffSpringConstraintCinfo_10bab00::SaveBinary, from reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5c90.cpp (one more value)
#include "hkStiffSpringConstraintCinfo_10bab00.h"

// Writes the base part first, then both pivots of the stiff spring data and its length.
void hkStiffSpringConstraintCinfo_10bab00::SaveBinary(NiStream& stream)
{
    hkConstraintCinfo::SaveBinary(stream);
    auto* const data = static_cast<hkpStiffSpringConstraintData_10bab00*>(createdData);
    WriteToStream(stream, data->pivotTranslations.pivotInA);
    WriteToStream(stream, data->pivotTranslations.pivotInB);
    WriteToStream(stream, data->length);
}
