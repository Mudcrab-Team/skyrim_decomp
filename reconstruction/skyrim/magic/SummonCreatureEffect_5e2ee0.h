// Source exposure: mixed (a sibling helper body, see Adapted bodies; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing, except the helper named under Adapted bodies
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect_5e2ee0: EXE_RTTI; the class is SummonCreatureEffect
// ActiveEffect, ActiveEffect::ActiveEffect, MagicCaster, MagicItem, Effect, commandedActor, summonPlacementEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); treated as adapted body
// NiPoint3::ZERO, position, rotation, ActorHandle, unk08, unkB8, unkB9, unkBA: GUESS(low)
// Adapted bodies: NiPoint3::operator=, treated as adapted: the origin check finds the same three assignments in momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class Effect;
class MagicCaster;
class MagicItem;
class SummonPlacementEffect;

struct NiPoint3
{
    static const NiPoint3 ZERO;  // 0x331c458

    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Names an actor without keeping it alive.
struct ActorHandle
{
    ActorHandle() : value(0) {}

    std::uint32_t value;  // 00
};

class ActiveEffect
{
public:
    ActiveEffect(MagicCaster* a_caster, MagicItem* a_spell, Effect* a_effect);  // callee at 0x5baa30
    virtual ~ActiveEffect();

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// The merged SummonCreatureEffect views declare no constructor.
class SummonCreatureEffect_5e2ee0 : public ActiveEffect
{
public:
    SummonCreatureEffect_5e2ee0(MagicCaster* a_caster, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5e2ee0
    ~SummonCreatureEffect_5e2ee0() override;

    NiPoint3               position;               // 90
    NiPoint3               rotation;               // 9C
    ActorHandle            commandedActor;         // A8
    SummonPlacementEffect* summonPlacementEffect;  // B0
    bool                   unkB8;                  // B8
    bool                   unkB9;                  // B9
    bool                   unkBA;                  // BA
};
static_assert(offsetof(SummonCreatureEffect_5e2ee0, summonPlacementEffect) == 0xB0, "SummonCreatureEffect::summonPlacementEffect offset");
static_assert(sizeof(SummonCreatureEffect_5e2ee0) == 0xC0, "SummonCreatureEffect size");
