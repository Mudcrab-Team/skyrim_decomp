// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CheckSummonedActorEffect, CheckSummonedActorEffect::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, ObjectRefHandle, ActiveEffect, ActiveEffect::GetBaseObject, ActiveEffect::Dispel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceForm6da750: STANDIN GUESS(low)
// CheckSummonedActorEffect::Slot00, CheckSummonedActorEffect::found, CheckSummonedActorEffect::actor, CheckSummonedActorEffect::dispel, ActiveEffect::unk00, SummonEffect6da750, SummonEffect6da750::unkA0, SummonEffect6da750::summoned, g_invalidHandle219e55c, ReferenceForm6da750::unk08, ReferencePointer6da750, kSummonKind, a_effect, handle, reference: GUESS(low)
// EffectSetting, g_archetypeInfo, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/magic/EffectSetting_14b490.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// The form part of a game reference, without its own fields.
class ReferenceForm6da750
{
public:
    virtual ~ReferenceForm6da750();

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public ReferenceForm6da750, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Looks a reference handle up through the shared header's lookup; the callee is at 0x18ff80.
using ReferencePointer6da750 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class ActiveEffect
{
public:
    EffectSetting* GetBaseObject();  // callee at 0x5bb090, declared only
    void Dispel(bool a_force);       // callee at 0x5bb3b0, declared only

    std::uint8_t unk00[0xA0];  // 00
};

// An effect that brings an actor into the world.
class SummonEffect6da750 : public ActiveEffect
{
public:
    std::uint64_t   unkA0;     // A0
    ObjectRefHandle summoned;  // A8, the handle of the actor
};
static_assert(offsetof(SummonEffect6da750, summoned) == 0xA8, "SummonEffect6da750::summoned offset");

// The second number of a summoning archetype in the archetype table.
constexpr std::int32_t kSummonKind = 0x2B;

extern ObjectRefHandle g_invalidHandle219e55c;

// Looks for the effect that summoned one actor.
class CheckSummonedActorEffect
{
public:
    virtual void         Slot00();
    virtual std::int32_t Visit(ActiveEffect* a_effect);  // 01, compared: 0x6da750

    ActiveEffect*  found;   // 08
    TESObjectREFR* actor;   // 10
    bool           dispel;  // 18
};
static_assert(offsetof(CheckSummonedActorEffect, dispel) == 0x18, "CheckSummonedActorEffect::dispel offset");
