// Source exposure: mixed (community declarations; CrashLogger PDB names; public Fallout 4 sibling names and flow; solved units of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSimpleList comes from the included bscore/BSSimpleList_183090.h; CompareSitSleepState follows skyrim_shared/actors/Character_6a1120.h (MIT); CheckforNewPackage_MiddleHigh was compared with the cited Fallout 4 sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CompareSitSleepState follows CompareState in skyrim_shared/actors/Character_6a1120.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_0_o2.cpp:137 (AIProcess::CheckforNewPackage_MiddleHigh; compared while drafting; CC0-1.0)
// Actor, Actor::IsAlarmed, Actor::GetSitSleepState, TESForm, TESForm::formType, TESBoundObject, TESNPC, TESPackage, Calendar, Calendar::GetHour, ActorPackage, ActorPackage::package, ActorPackage::modifiedPackageFlag, MiddleLowProcessData, MiddleLowProcessData::hourPackageEvaluated, MiddleHighProcessData, MiddleHighProcessData::runOncePackage, SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kIsSleeping, ActorState1, ActorState1::sitSleepState, actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// ActorProcess, ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high, ActorProcess::currentPackage, ActorProcess::ClearRunOncePackage, ActorPackage::packageLock, ActorPackage::packageStartTime: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// BSSimpleList: from bscore/BSSimpleList_183090.h, labelled there
// AIProcess::SetupNewPackage, AIProcess::CheckforNewPackage_Priv, AIProcess::SetContinuingPackage, AIProcess::SetCurrentActionComplete, AIProcess::GetCurrentActorPackage, TESObjectREFR::InitDefaultWorn, RememberPackageStartLocation, GetCurrentPackage, IsRunningRunOnce, Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling names ActorProcess as AIProcess and declares InitDefaultWorn on TESObjectREFR
// IsInDialogue, CompareSitSleepState, HasModifiedPackageFlag, ObjectToAcquire72ef10, Function72ef10, Function6eb840, Function6ea920, g_calendar21a05d0, kFormTypeNPC, kSleepPackageType, kModifiedPackageFlagSleepBit, kAnimActionSuccessReset, objectReference, animActionSuccess, objectsToAcquire, packType, unk00, unk08, unk10, unk18, unk1B, unk20, unk28, unknown48, unk88, a_process, a_actor, a_force, a_set, a_initArmor, a_initWeapon, a_arg4, a_arg5, a_bit, a_state, a_other, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_183090.h"

class Actor;
class TESNPC;
class TESPackage;

// Game time singleton.
class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0

    std::uint64_t unk00;  // 00
};

extern Calendar* g_calendar21a05d0;  // data at 0x21a05d0

// Sit/sleep state values packed into Actor::actorState1.
enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

// Compares two sit/sleep state values as a signed difference.
inline std::int32_t CompareSitSleepState(SIT_SLEEP_STATE a_state, SIT_SLEEP_STATE a_other)
{
    return static_cast<std::int32_t>(a_state) - static_cast<std::int32_t>(a_other);
}

// Base game form layout up to formType.
class TESForm
{
public:
    static constexpr std::uint8_t kFormTypeNPC = 0x2B;

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// Base class for placeable forms.
class TESBoundObject : public TESForm
{
};

// Non-player character base form.
class TESNPC : public TESBoundObject
{
public:
    void InitDefaultWorn(Actor* a_actor, bool a_initArmor, bool a_initWeapon, bool a_arg4, bool a_arg5);  // callee at 0x3c4440
};

// AI package definition.
class TESPackage : public TESForm
{
public:
    static constexpr std::uint8_t kSleepPackageType = 4;

    std::uint8_t unk20[0x04];  // 20
    std::uint8_t packType;     // 24
};
static_assert(offsetof(TESPackage, packType) == 0x24, "TESPackage::packType offset");

// Runtime state of an actor's active or run-once package.
struct ActorPackage
{
    static constexpr std::uint32_t kModifiedPackageFlagSleepBit = 21;

    void Clear(Actor& a_actor);  // callee at 0x6e0210

    // Tests whether a bit in modifiedPackageFlag is set.
    bool HasModifiedPackageFlag(std::uint32_t a_bit) const
    {
        return ((modifiedPackageFlag >> a_bit) & 1) != 0;
    }

    std::uint64_t packageLock;          // 00
    TESPackage*   package;              // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    float         packageStartTime;     // 20
    std::uint32_t modifiedPackageFlag;  // 24
    std::uint64_t unk28;                // 28
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");
static_assert(offsetof(ActorPackage, package) == 0x08, "ActorPackage::package offset");
static_assert(offsetof(ActorPackage, modifiedPackageFlag) == 0x24, "ActorPackage::modifiedPackageFlag offset");

// Queued acquisition record stored in ActorProcess::objectsToAcquire.
struct ObjectToAcquire72ef10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(ObjectToAcquire72ef10) == 0x28, "ObjectToAcquire72ef10 size");

// Middle-low simulation state.
struct MiddleLowProcessData
{
    std::int32_t hourPackageEvaluated;  // 00
};
static_assert(sizeof(MiddleLowProcessData) == 0x04, "MiddleLowProcessData size");

// Middle-high simulation state.
struct MiddleHighProcessData
{
    static constexpr std::uint16_t kAnimActionSuccessReset = 2;

    std::uint8_t  unk00[0x58];        // 000
    ActorPackage  runOncePackage;     // 058
    std::uint8_t  unk88[0x280];       // 088
    std::uint16_t animActionSuccess;  // 308
};
static_assert(offsetof(MiddleHighProcessData, runOncePackage) == 0x58, "MiddleHighProcessData::runOncePackage offset");
static_assert(offsetof(MiddleHighProcessData, animActionSuccess) == 0x308, "MiddleHighProcessData::animActionSuccess offset");

// Actor reference fields used during middle-high package evaluation.
class Actor
{
public:
    bool        IsInDialogue() const;           // callee at 0x6a15e0
    bool        IsAlarmed() const;              // callee at 0x681d60
    bool        IsRunningRunOnce() const;       // callee at 0x696a40
    TESPackage* GetCurrentPackage() const;      // callee at 0x6a15c0
    void        RememberPackageStartLocation(); // callee at 0x6a2150

    // Extracts the sit/sleep state nibble from actorState1.
    SIT_SLEEP_STATE GetSitSleepState() const { return actorState1.sitSleepState; }

    // Bitfield layout of ActorState::actorState1.
    struct ActorState1
    {
        std::uint32_t   unk00 : 14;         // 0:00
        SIT_SLEEP_STATE sitSleepState : 4;  // 0:14
        std::uint32_t   unk18 : 14;         // 0:18
    };
    static_assert(sizeof(ActorState1) == 0x04, "ActorState1 size");

    std::uint8_t    unk00[0x40];      // 00
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unknown48[0x80];  // 48
    ActorState1     actorState1;      // C8
};
static_assert(offsetof(Actor, objectReference) == 0x40, "Actor::objectReference offset");
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

// Simulation process attached to an actor.
class ActorProcess
{
public:
    void SetupNewPackage();                                    // callee at 0x6f3ef0
    bool CheckforNewPackage_Priv(Actor* a_actor, bool a_force); // callee at 0x6ece20
    void SetContinuingPackage(bool a_set);                     // callee at 0x6f71b0
    void SetCurrentActionComplete(bool a_set);                 // callee at 0x6e96b0
    void Function6eb840(bool a_set);                           // callee at 0x6eb840
    void Function6ea920(bool a_set);                           // callee at 0x6ea920

    // Returns the active ActorPackage when a package is running, or null otherwise.
    ActorPackage* GetCurrentActorPackage()
    {
        return currentPackage.package ? &currentPackage : nullptr;
    }

    // Clears any active middle-high run-once package and returns the cleared package.
    TESPackage* ClearRunOncePackage(Actor* a_actor)
    {
        TESPackage* previous = nullptr;
        if (middleHigh && middleHigh->runOncePackage.package) {
            previous = middleHigh->runOncePackage.package;
            middleHigh->runOncePackage.Clear(*a_actor);
        }
        return previous;
    }

    MiddleLowProcessData*                middleLow;         // 00
    MiddleHighProcessData*               middleHigh;        // 08
    void*                                high;              // 10
    ActorPackage                         currentPackage;    // 18
    std::uint8_t                         unknown48[0x18];   // 48
    BSSimpleList<ObjectToAcquire72ef10*> objectsToAcquire;  // 60
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");
static_assert(offsetof(ActorProcess, objectsToAcquire) == 0x60, "ActorProcess::objectsToAcquire offset");

// Evaluates whether a middle-high actor should switch to a new AI package.
bool Function72ef10(ActorProcess* a_process, Actor* a_actor, bool a_force);  // compared: 0x72ef10
