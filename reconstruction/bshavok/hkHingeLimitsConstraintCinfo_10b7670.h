// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHingeLimitsConstraintCinfo, hkpHingeLimitsData: EXE_RTTI
// hkpHingeLimitsData::rotationA, hkpHingeLimitsData::rotationB, hkpHingeLimitsData::angLimit: GUESS(low)
// hkpHingeLimitsData::SetMinAngle, hkpHingeLimitsData::SetMaxAngle: GUESS(low)
#pragma once

#include "hkConstraintCinfo.h"

class hkpHingeLimitsData : public hkpConstraintData
{
public:
    hkpHingeLimitsData();  // callee at 0xb76f00

    void SetMinAngle(float a_value) { angLimit.minAngle = a_value; }
    void SetMaxAngle(float a_value) { angLimit.maxAngle = a_value; }

    std::uint8_t              unk18[0x18];  // 18
    hkRotation                rotationA;    // 30
    hkRotation                rotationB;    // 60
    hkpAngLimitConstraintAtom angLimit;     // 90
    std::uint8_t              unkA0[0x10];  // A0
};
static_assert(sizeof(hkpHingeLimitsData) == 0xB0, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkHingeLimitsConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
