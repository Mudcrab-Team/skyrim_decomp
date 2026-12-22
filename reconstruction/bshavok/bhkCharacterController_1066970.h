// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declaration; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Base form: shared header declarations/NiRefObject.h for NiRefObject.
// bhkCharacterController::IsHurtfulBody: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// bhkCharacterController, bhkCharacterController::~bhkCharacterController, bhkCharacterController::GetPositionImpl, bhkCharacterController::SetPositionImpl, bhkCharacterController::GetTransformImpl, bhkCharacterController::SetTransformImpl, bhkCharacterController::GetLinearVelocityImpl, bhkCharacterController::SetLinearVelocityImpl, bhkCharacterController::GetCollisionFilterInfo, bhkCharacterController::Unk_09, bhkCharacterController::Unk_0A, bhkCharacterController::Unk_0B, bhkCharacterController::Unk_0C, bhkCharacterController::CheckSupportImpl, bhkCharacterController::Unk_0E, bhkCharacterController::Unk_0F, bhkCharacterController::Unk_10, bhkCharacterController::GetVDBAlpha, bhkCharacterController::Unk_12, bhkCharacterController::Unk_13: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MotionStandIn::GetMass: CRASHLOGGER_PDB(59818@2026.10.24)
// MotionStandIn, unknown010, unk04C, unknown050, motion, unk160, unknown161: GUESS(low) STANDIN; the owner class and the fields are not identified beyond the moves the compared function makes
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiRefObject.h"

class hkVector4;
class hkTransform;

// The object at 0x150 is only known as the argument of the callee at 0xb4f4b0, named
// hkpMotion::GetMass in reconstruction/generated/crashlogger_pdb/names/0b.tsv (see also the
// existing reconstruction/bshavok/hkpMotion.cpp). Sized so that unk160 lands at 0x160.
class MotionStandIn
{
public:
    float GetMass();  // callee at 0xb4f4b0, declared only

    std::uint8_t unknown[0x10];  // 00 — size placeholder; contents not read here
};
static_assert(sizeof(MotionStandIn) == 0x10, "MotionStandIn size");

class bhkCharacterController : public NiRefObject
{
public:
    virtual ~bhkCharacterController() ;  // 00
    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;  // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03
    virtual void GetTransformImpl(hkTransform& a_tranform) const = 0;  // 04
    virtual void SetTransformImpl(const hkTransform& a_tranform) = 0;  // 05
    virtual void GetLinearVelocityImpl(hkVector4& a_velocity) const = 0;  // 06
    virtual void SetLinearVelocityImpl(const hkVector4& a_velocity) = 0;  // 07
    virtual void GetCollisionFilterInfo(std::uint32_t& a_collisionFilterInfo) const = 0;  // 08
    virtual void Unk_09(void) = 0;  // 09
    virtual void Unk_0A(void) = 0;  // 0A
    virtual void Unk_0B(void) = 0;  // 0B
    virtual void Unk_0C(void) = 0;  // 0C
    virtual void CheckSupportImpl() = 0;  // 0D
    virtual void Unk_0E(void) = 0;  // 0E
    virtual void Unk_0F(void) = 0;  // 0F
    virtual void Unk_10(void) = 0;  // 10
    virtual float GetVDBAlpha() const = 0;  // 11
    virtual void Unk_12(void) = 0;  // 12
    virtual void Unk_13(void) = 0;  // 13
    bool IsHurtfulBody();  // compared: 0x1066970

    std::uint8_t unknown010[0x3C];   // 10
    std::uint32_t unk04C;            // 4C
    std::uint8_t unknown050[0x100];  // 50
    MotionStandIn motion;            // 150
    std::uint8_t unk160;             // 160
    std::uint8_t unknown161[0x1CF];  // 161
};
static_assert(offsetof(bhkCharacterController, unk04C) == 0x4C, "unk04C offset");
static_assert(offsetof(bhkCharacterController, motion) == 0x150, "motion offset");
static_assert(offsetof(bhkCharacterController, unk160) == 0x160, "unk160 offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");