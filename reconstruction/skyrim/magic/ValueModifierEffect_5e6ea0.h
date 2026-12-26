// Source exposure: mixed (the executable's run-time type information; the pinned image listing; an FO3 sibling body it resembles, found by the similarity scan and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ValueModifierEffect: EXE_RTTI; the table this function stores
// ActiveEffect, MagicTarget, MagicItem, Effect, EffectSetting, baseEffect, flags, actorValue, value, magnitude: GUESS(low) STANDIN; the names the merged unit ValueModifierEffect_5e6dd0.h uses. That header is not included: its view of the base form puts the actor value four bytes too far for this function
// ValueModifierEffect::Create5e6ea0, kLastValue, kHealth, kNoMagnitudeBit, TestBit, unk00, unk08, unk6C, unk7C, a_target, a_spell, a_effect: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h; ScopedCtx_147420: from leaves/ScopedCtx_147420.h
// Adapted bodies: none; TestBit is the flag-test helper of docs/matching-cookbook.md (rule 16), as in the merged DualValueModifierEffect_5c6b00.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../leaves/ScopedCtx_147420.h"

class MagicTarget;
class MagicItem;

// The base form of an effect, with only the fields the constructor reads.
class EffectSetting
{
public:
    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t flags;        // 68
    std::uint8_t  unk6C[0x58];  // 6C
    std::int32_t  actorValue;   // C4
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset");
static_assert(offsetof(EffectSetting, actorValue) == 0xC4, "EffectSetting::actorValue offset");

class Effect
{
public:
    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* baseEffect;   // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class ActiveEffect
{
public:
    ActiveEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // callee at 0x5baa30, declared only
    virtual ~ActiveEffect();

    std::uint8_t unk08[0x70];  // 08
    float        magnitude;    // 78
    std::uint8_t unk7C[0x14];  // 7C
};
static_assert(offsetof(ActiveEffect, magnitude) == 0x78, "ActiveEffect::magnitude offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class ValueModifierEffect : public ActiveEffect
{
public:
    static constexpr std::int32_t  kLastValue = 0xA4;
    static constexpr std::int32_t  kHealth = 0x18;
    static constexpr std::uint32_t kNoMagnitudeBit = 10;

    // Effects are allocated from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The same steps as the constructor's own copy at 0x5e6dd0: takes the base form's actor value, uses
    // health when it is out of range, and sets the magnitude to one when the flag asks for it.
    ValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) :
        ActiveEffect(a_target, a_spell, a_effect), value(0.0f)
    {
        const std::int32_t setting = a_effect->baseEffect->actorValue;
        actorValue = setting;
        if (setting < 0 || setting > kLastValue) {
            actorValue = kHealth;
        }
        if (TestBit(a_effect->baseEffect->flags, kNoMagnitudeBit)) {
            magnitude = 1.0f;
        }
    }
    ~ValueModifierEffect() override;  // declared only

    static ValueModifierEffect* Create5e6ea0(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5e6ea0

    std::int32_t actorValue;  // 90
    float        value;       // 94
};
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "ValueModifierEffect::actorValue offset");
static_assert(sizeof(ValueModifierEffect) == 0x98, "the size this function allocates");
