// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SlowTimeEffect, ScriptEffect: EXE_RTTI
// unk08, unkA0, unkA4, unkA8, a_spell, a_effect: GUESS(low); the members are named by offset
// a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicItem, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three arguments pass through to the base
// UnsetIndex, value: STANDIN GUESS(low); its value is stored after the vtable pointer, which is what a member with its own constructor does in this compiler
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class MagicItem;
class Effect;

// An index that starts unset.
struct UnsetIndex
{
    UnsetIndex() :
        value(-1)
    {
    }

    std::int32_t value;  // 00
};


// The base; its own layout is not spelled out.
class ScriptEffect
{
public:
    ScriptEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);
    virtual ~ScriptEffect();

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(ScriptEffect) == 0xA0, "ScriptEffect size");

// An effect that slows time.
class SlowTimeEffect : public ScriptEffect
{
public:
    SlowTimeEffect(Actor* a_caster, MagicItem* a_spell, Effect* a_effect);
    ~SlowTimeEffect() override;

    UnsetIndex    unkA0;  // A0
    bool          unkA4;  // A4
    std::uint32_t unkA8;  // A8
};
