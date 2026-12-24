// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: MagicTarget_5d1c10::AddTargetData::CheckAddEffect.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5d1c10 MagicTarget_5d1c10::AddTargetData::CheckAddEffect
// CI hash: 0x5d1c10 ?CheckAddEffect@AddTargetData@MagicTarget_5d1c10@@QEAA_NAEAUCheckTargetArgs_5d1c10@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_o2.cpp:537
// Adapted bodies: MagicTarget_5d1c10::AddTargetData::CheckAddEffect, from src/f4staging/f4blk_140c60000_c_o2.cpp (0x140c6c470) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MagicTarget_5d1c10.h"

// Asks the check that belongs to the effect's kind; a kind without one passes.
static inline bool CheckTargetOverride_5d1c10(Effect_5d1c10* effect, CheckTargetArgs_5d1c10& args)
{
    if (effect) {
        CheckTargetFunction_5d1c10 check = g_pointer3211770[effect->effectSetting->valueC0];
        return !check || check(args);
    }
    return false;
}

// Says whether the effect may be put on the target: a positive one must pass its conditions and the check of its kind. With a
// counter and a positive amount the call is counted, and counted in a second field as well when a caster other than the player
// fails the conditions, or when an effect that is not positive has its value at 7C set.
bool MagicTarget_5d1c10::AddTargetData::CheckAddEffect(CheckTargetArgs_5d1c10& args, float magnitude)
{
    TESObjectREFR_5d1c10* caster = args.item->GetCaster();
    bool magnitudePositive = magnitude > 0.0f;
    if (args.target) {
        if (args.unk28) {
            args.target->flags |= 0x40000000;
        } else {
            args.target->flags &= 0xBFFFFFFF;
        }
    }
    bool conditionsMet = !this->effect->effectSetting->pointer190 || reinterpret_cast<const EffectSetting*>(this->effect->effectSetting)
            ->Function14b890(reinterpret_cast<TESObjectREFR*>(caster), reinterpret_cast<TESObjectREFR*>(args.target));
    if (args.target) {
        args.target->flags &= 0xBFFFFFFF;
    }
    if (this->counter) {
        if (reinterpret_cast<const Effect*>(this->effect)->GetCost(reinterpret_cast<Actor*>(args.target)) > 0.0f) {
            if ((!conditionsMet && caster != reinterpret_cast<TESObjectREFR_5d1c10*>(g_player31df300)) || (!magnitudePositive && this->effect->effectSetting->value7C != -1)) {
                AddTargetCounter_5d1c10* counts = this->counter;
                ++counts->value18;
            }
            ++this->counter->value1A;
        }
    }
    if (magnitudePositive) {
        if (!args.item->IsHostile() || !reinterpret_cast<Unlock1489c0*>(this->effect)->Function1489c0()) {
            if (conditionsMet) {
                if (CheckTargetOverride_5d1c10(this->effect, args)) {
                    return true;
                }
                if (!args.value2C) {
                    args.value2C = 1;
                }
            }
        }
    }
    return false;
}
