// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; layouts follow the community declarations and CrashLogger PDB
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatGroup::members, CombatGroup::detectionListener, CombatGroup::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// CombatMember, CombatMember::memberHandle, CombatMember::groupStrengthUpdateTimer, CombatMember::threatValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// CombatTarget, CombatTarget::targetHandle, CombatTarget::detectLevel, CombatTarget::stealthPoints, CombatTarget::lastKnownLoc, CombatTarget::unk28, CombatTarget::unk40, CombatTarget::searchLoc, CombatTarget::unk70, CombatTarget::unk88, CombatTarget::unk8C, CombatTarget::lastKnownTimeStamp, CombatTarget::unk94, CombatTarget::unk98, CombatTarget::unk9C, CombatTarget::attackedMember, CombatTarget::attackerCount, CombatTarget::flags: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace, AITimeStamp, AITimeStamp::timeStamp, CombatGroupDetectionListener, CombatManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Actor_818870, Actor_818870::Function6a2350, CombatGroup::Function818870, CombatGroup::Function818c50, CombatGroup::Function818d90, CombatGroup::Function8192f0, CombatGroup::unk40, CombatManager::Function852960, g_combatManager3254a78, g_zeroPoint331c458, g_stealthPoints20a37f0, GetTargetHandle, a_actor, a_target, a_listener, a_priority, a_group, a_stealthPoints, handle, created: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/Actor.h"

class CombatGroupDetectionListener;
class CombatGroup;

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern float          g_stealthPoints20a37f0;  // data at 0x20a37f0

struct AITimeStamp
{
    AITimeStamp() : timeStamp(-FLT_MAX) {}

    float timeStamp;  // 00
};
static_assert(sizeof(AITimeStamp) == 0x04, "AITimeStamp size");

struct BGSWorldLocation
{
    BGSWorldLocation() : pos(g_zeroPoint331c458), cellOrWorldSpace(nullptr) {}

    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

class CombatMember
{
public:
    ActorHandle memberHandle;              // 00
    float       groupStrengthUpdateTimer;  // 04
    float       threatValue;               // 08
};
static_assert(sizeof(CombatMember) == 0x0C, "CombatMember size");

inline ActorHandle GetTargetHandle(Actor* a_actor)
{
    std::uint32_t handle;
    if ((a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle = g_nullHandle219e55c;
    } else {
        const ActorHandle created = Actor::CreateRefHandleId(a_actor);
        handle = created.handle;
    }
    return ActorHandle(handle);
}

class CombatTarget
{
public:
    CombatTarget(Actor* a_actor, float a_stealthPoints) :
        targetHandle(nullptr),
        detectLevel(-1000),
        attackedMember(nullptr),
        attackerCount(0),
        flags(0)
    {
        targetHandle = GetTargetHandle(a_actor);
        stealthPoints = a_stealthPoints;
    }

    ActorHandle      targetHandle;        // 00
    std::int32_t     detectLevel;         // 04
    float            stealthPoints;       // 08
    BGSWorldLocation lastKnownLoc;        // 10
    BGSWorldLocation unk28;               // 28
    BGSWorldLocation unk40;               // 40
    BGSWorldLocation searchLoc;           // 58
    BGSWorldLocation unk70;               // 70
    AITimeStamp      unk88;               // 88
    AITimeStamp      unk8C;               // 8C
    AITimeStamp      lastKnownTimeStamp;  // 90
    AITimeStamp      unk94;               // 94
    AITimeStamp      unk98;               // 98
    AITimeStamp      unk9C;               // 9C
    ActorHandle      attackedMember;      // A0
    std::uint16_t    attackerCount;       // A4
    std::uint16_t    flags;               // A6
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

class Actor_818870 : public Actor
{
public:
    bool Function6a2350(Actor* a_target, CombatGroupDetectionListener* a_listener, std::int32_t a_priority);  // callee at 0x6a2350
};

class CombatManager
{
public:
    void Function852960(CombatGroup* a_group, Actor* a_target);  // callee at 0x852960
};

extern CombatManager* g_combatManager3254a78;  // data at 0x3254a78

class CombatGroup
{
public:
    bool Function818870(Actor* a_actor);  // compared: 0x818870
    bool Function818c50(Actor* a_actor);  // callee at 0x818c50
    bool Function818d90(Actor* a_actor);  // callee at 0x818d90
    bool Function8192f0(Actor* a_actor);  // callee at 0x8192f0

    std::uint32_t                                 groupID;            // 000
    std::uint32_t                                 groupIndex;         // 004
    BSTArray<CombatTarget, BSTArrayHeapAllocator> targets;            // 008
    BSTArray<CombatMember, BSTArrayHeapAllocator> members;            // 020
    CombatGroupDetectionListener*                 detectionListener;  // 038
    std::uint32_t                                 unk40[72];          // 040
    BSReadWriteLock                               lock;               // 160
};
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup::members offset");
static_assert(offsetof(CombatGroup, detectionListener) == 0x38, "CombatGroup::detectionListener offset");
static_assert(offsetof(CombatGroup, lock) == 0x160, "CombatGroup::lock offset");
static_assert(sizeof(CombatGroup) == 0x168, "CombatGroup size");
