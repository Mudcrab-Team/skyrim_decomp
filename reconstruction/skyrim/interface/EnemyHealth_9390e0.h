// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included header, address library names, community declarations and sibling names and code labelled there).
// Code origin: original reconstruction from the pinned image listing; actors and handles come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnemyHealth_9390e0: EXE_RTTI; the image's type descriptor calls it EnemyHealth
// HUDData_9390e0::type, HUDData_9390e0::crosshairRef, Actor_9390e0::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24); the first two are members of HUDData there
// HUDData_9390e0, Actor_9390e0, PlayerCharacter_9390e0, TargetKind9390e0, kNone, kEnemy, kOther, IsCombatTarget, Function6c44f0, GetFlyingMountTarget, UpdateTarget, Get, ResetDisplay, kFlyingMountTarget, kOtherKind, target, targetKind, targetChanged, unk08 to unk84, a_actor, a_kind, a_data: GUESS(low)
#pragma once

#include "../ai/Actor.h"

// The merged Actor lacks these questions.
class Actor_9390e0 : public Actor
{
public:
    bool IsOnFlyingMount() const;               // callee at 0x6abb10
    bool IsCombatTarget(Actor* a_actor) const;  // callee at 0x6c9f60
    bool Function6c44f0(std::uint32_t a_kind);  // callee at 0x6c44f0
};

// The merged PlayerCharacter counts the handle read here among its unnamed numbers.
class PlayerCharacter_9390e0 : public PlayerCharacter
{
public:
    static constexpr std::uint32_t kFlyingMountTarget = 497;  // the number at 0x9CC

    static PlayerCharacter_9390e0* Get() { return static_cast<PlayerCharacter_9390e0*>(g_player3230778); }

    // The actor the player attacks from a flying mount.
    ActorHandle GetFlyingMountTarget() const { return ActorHandle(unk208[kFlyingMountTarget]); }
};

// The message to the head-up display, up to the reference under the crosshair.
struct HUDData_9390e0
{
    std::uint64_t   unk00;         // 00
    std::uint64_t   unk08;         // 08
    std::uint32_t   type;          // 10
    std::uint32_t   unk14;         // 14
    std::uint64_t   unk18;         // 18
    std::uint64_t   unk20;         // 20
    ObjectRefHandle crosshairRef;  // 28
};
static_assert(offsetof(HUDData_9390e0, crosshairRef) == 0x28, "HUDData_9390e0::crosshairRef offset");

// How the display sees its target.
enum class TargetKind9390e0 : std::uint32_t
{
    kNone,
    kEnemy,
    kOther
};

// The merged EnemyHealth declarations keep the members used here in raw bytes or lack the reset.
class EnemyHealth_9390e0
{
public:
    static constexpr std::uint32_t kOtherKind = 0x18;  // the kind asked for when the actor is no combat target

    void UpdateTarget(const HUDData_9390e0* a_data);  // compared: 0x9390e0
    void ResetDisplay();                              // callee at 0x939320

    std::uint64_t    unk00;          // 00
    std::uint64_t    unk08;          // 08
    std::uint64_t    unk10;          // 10
    std::uint64_t    unk18;          // 18
    std::uint64_t    unk20;          // 20
    ObjectRefHandle  target;         // 28
    std::uint32_t    unk2C;          // 2C
    std::uint32_t    unk30;          // 30
    TargetKind9390e0 targetKind;     // 34
    std::uint64_t    unk38;          // 38
    std::uint64_t    unk40;          // 40
    std::uint64_t    unk48;          // 48
    std::uint64_t    unk50;          // 50
    std::uint64_t    unk58;          // 58
    std::uint64_t    unk60;          // 60
    std::uint64_t    unk68;          // 68
    std::uint64_t    unk70;          // 70
    std::uint64_t    unk78;          // 78
    bool             targetChanged;  // 80
    std::uint32_t    unk84;          // 84
};
static_assert(offsetof(EnemyHealth_9390e0, targetChanged) == 0x80, "EnemyHealth_9390e0::targetChanged offset");
static_assert(sizeof(EnemyHealth_9390e0) == 0x88, "EnemyHealth_9390e0 size");
