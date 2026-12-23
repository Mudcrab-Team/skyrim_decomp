// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRagdollConstraintCinfo, hkpRagdollConstraintData: EXE_RTTI
// hkpRagdollConstraintData::transforms, hkpRagdollConstraintData::setupStabilization, hkpRagdollConstraintData::angFriction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRagdollConstraintData::SetUnk14C, hkpRagdollConstraintData::SetUnk15C, hkpRagdollConstraintData::SetUnk160, hkpRagdollConstraintData::SetUnk134, hkpRagdollConstraintData::SetUnk138, hkpRagdollConstraintData::GetFirstMotor, hkpRagdollConstraintData::SetFirstMotor, hkpRagdollConstraintData::SetSecondMotor, hkpRagdollConstraintData::SetThirdMotor, hkpRagdollConstraintData::SetMaxFrictionTorque, hkpRagdollConstraintData::motorsEnabled, hkpRagdollConstraintData::motors: GUESS(low)
#pragma once

#include "hkConstraintCinfo.h"

class hkpRagdollConstraintData : public hkpConstraintData
{
public:
    hkpRagdollConstraintData();  // callee at 0xb64e80

    void SetUnk14C(float a_value) { unk14C = a_value; }
    void SetUnk15C(float a_value) { unk15C = a_value; }
    void SetUnk160(float a_value) { unk160 = a_value; }
    void SetUnk134(float a_value) { unk134 = a_value; }
    void SetUnk138(float a_value) { unk138 = a_value; }

    hkpConstraintMotor* GetFirstMotor() const;                      // callee at 0xb657e0, compared as Ownerb657e0::Slot2
    void                SetFirstMotor(hkpConstraintMotor* a_motor);   // callee at 0xb657f0, compared as Objb657f0::Functionb657f0
    void                SetSecondMotor(hkpConstraintMotor* a_motor);  // callee at 0xb65840, compared as Objb65840::Functionb65840
    void                SetThirdMotor(hkpConstraintMotor* a_motor);   // callee at 0xb65810, compared as Objb65810::Functionb65810
    void                SetMaxFrictionTorque(float a_torque);         // callee at 0xb656a0, compared as Ownerb656a0::Functionb656a0

    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
    hkpSetupStabilizationAtom    setupStabilization;  // B0
    std::uint16_t                unkC0;               // C0
    bool                         motorsEnabled;       // C2
    std::uint8_t                 unkC3[0x3D];         // C3
    hkpConstraintMotor*          motors[3];           // 100
    std::uint64_t                unk118;              // 118
    hkpAngFrictionConstraintAtom angFriction;         // 120
    std::uint8_t                 unk12C[8];           // 12C
    float                        unk134;              // 134
    float                        unk138;              // 138
    std::uint8_t                 unk13C[0x10];        // 13C
    float                        unk14C;              // 14C
    std::uint8_t                 unk150[0xC];         // 150
    float                        unk15C;              // 15C
    float                        unk160;              // 160
    std::uint8_t                 unk164[0x1C];        // 164
};
static_assert(sizeof(hkpRagdollConstraintData) == 0x180, "the allocation size the wrapper requests");

// The class also overrides slots 02 and 04; they are left out here.
struct hkRagdollConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
    void SaveBinary(NiStream& a_stream) override;  // 03
};
