// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Character::Function6776e0, Actor, Actor::angle, Actor::currentProcess, bhkCharacterController, bhkCharacterController::supportNorm, bhkCharacterController::flags, bhkCharacterController::calculatePitchTimer, bhkCharacterController::pitchAngle, bhkCharacterController::rollAngle, bhkCharacterController::TurnTo, bhkCharacterController::GetTransform_04, ActorProcess, ActorProcess::GetCharacterController_14067BDF0, Pathing, Pathing::BuildFollowPath, Pathing::Function11bc210, g_pathing31df208, g_maxTiltDegrees20d1984, g_float20d1988, kDegToRad, g_upAxis3337700, Functionaa46d0: GUESS(low)
// NiPoint3, hkVector4, hkTransform, BSPathingLocation, SupportMath_1167ab0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_4f3b50.h"
#include "bshavok/SupportMath_1167ab0.h"
#include "bshavok/hkpCdBody_b3fce0.h"
#include "unmapped/support/FreeFunction_aa46d0.h"

struct NiPoint3
{
    float x;
    float y;
    float z;
};
static_assert(offsetof(NiPoint3, z) == 8, "NiPoint3::z offset");
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void GetTransform_04(hkTransform& a_transform) const;

    std::uint8_t unk008[0x100];
    hkVector4 supportNorm;
    std::uint8_t unk120[0xF8];
    std::uint32_t flags;
    std::uint8_t unk21C[0x10];
    float calculatePitchTimer;
    std::uint8_t unk230[0x1C];
    float pitchAngle;
    float rollAngle;

    void TurnTo(const hkVector4& a_rotation);
};
static_assert(offsetof(bhkCharacterController, supportNorm) == 0x110, "bhkCharacterController::supportNorm offset");
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(offsetof(bhkCharacterController, calculatePitchTimer) == 0x22C, "bhkCharacterController::calculatePitchTimer offset");
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");
static_assert(offsetof(bhkCharacterController, rollAngle) == 0x250, "bhkCharacterController::rollAngle offset");

class ActorProcess
{
public:
    bhkCharacterController* GetCharacterController_14067BDF0() const;
};

class Actor
{
public:
    std::uint8_t unknown00[0x48];
    NiPoint3 angle;
    std::uint8_t unknown54[0xA4];
    ActorProcess* currentProcess;
};
static_assert(offsetof(Actor, angle) == 0x48, "Actor::angle offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Pathing
{
public:
    BSPathingLocation BuildFollowPath(Actor* a_actor);
    bool Function11bc210(const BSPathingLocation& a_location, NiPoint3& a_point);
};

extern Pathing* g_pathing31df208;
extern float g_maxTiltDegrees20d1984;
extern float g_float20d1988;
extern const float kDegToRad;
extern hkVector4 g_upAxis3337700;

class Character : public Actor
{
public:
    void Function6776e0();
};
