// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPrismaticConstraintCinfo, hkpPrismaticConstraintData: EXE_RTTI
// hkpPrismaticConstraintData::SetMotor, hkpPrismaticConstraintData::transforms, hkpPrismaticConstraintData::linMotor, hkpPrismaticConstraintData::maxFrictionForce, hkpPrismaticConstraintData::minPosition, hkpPrismaticConstraintData::maxPosition: GUESS(low)
#pragma once

#include "hkConstraintCinfo.h"

class hkpPrismaticConstraintData : public hkpConstraintData
{
public:
    void SetMotor(hkpConstraintMotor* a_motor);  // callee at 0xb4fdb0, compared as Ownerb4fdb0::Functionb4fdb0

    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
    hkpAngMotorConstraintAtom    linMotor;            // B0
    std::uint8_t                 unkC8[4];            // C8
    float                        maxFrictionForce;    // CC
    std::uint8_t                 unkD0[0x10];         // D0
    float                        minPosition;         // E0
    float                        maxPosition;         // E4
    std::uint8_t                 unkE8[8];            // E8
};
static_assert(sizeof(hkpPrismaticConstraintData) == 0xF0, "the allocation size the wrapper requests");

// The class also overrides slots 01 and 04; they are left out here.
struct hkPrismaticConstraintCinfo : hkConstraintCinfo
{
    void LoadBinary(NiStream& a_stream) override;  // 02
    void SaveBinary(NiStream& a_stream) override;  // 03
};
