// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations, CrashLogger PDB names, sibling symbol-file names and names from a sibling reconstruction).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VampireLordEffect: EXE_RTTI
// VampireLordEffect::Create, a_target, a_spell, a_effect, context: GUESS(low)
#pragma once

#include "ValueModifierEffect_5e6dd0.h"

// The overrides are the entries of its virtual table that differ from the one of ActiveEffect; their names are labelled at its declaration.
class VampireLordEffect : public ActiveEffect
{
public:
    VampireLordEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ActiveEffect(a_target, a_spell, a_effect) {}

    ~VampireLordEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    static ActiveEffect* Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c7ca0
};
static_assert(sizeof(VampireLordEffect) == 0x90, "the size Create asks for");
