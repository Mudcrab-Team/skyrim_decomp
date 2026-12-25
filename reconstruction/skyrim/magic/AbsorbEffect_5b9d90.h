// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations, CrashLogger PDB names, sibling symbol-file names and names from a sibling reconstruction).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AbsorbEffect: EXE_RTTI
// AbsorbEffect::Create, a_target, a_spell, a_effect, a_delta, a_caster, a_value, context: GUESS(low)
#pragma once

#include "ValueModifierEffect_5e6dd0.h"

// The overrides are the entries of its virtual table that differ from the one of ValueModifierEffect; their names are labelled at its declaration.
class AbsorbEffect : public ValueModifierEffect
{
public:
    AbsorbEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ValueModifierEffect(a_target, a_spell, a_effect) {}

    ~AbsorbEffect() override;  // 13
    void ModifyOnStart() override;  // 1B
    void ModifyOnUpdate(float a_delta) override;  // 1D
    void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value) override;  // 1F

    static ActiveEffect* Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5b9d90
};
static_assert(sizeof(AbsorbEffect) == 0x98, "the size Create asks for");
