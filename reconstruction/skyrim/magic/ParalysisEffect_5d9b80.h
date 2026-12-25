// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations, CrashLogger PDB names, sibling symbol-file names and names from a sibling reconstruction).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ParalysisEffect: EXE_RTTI
// ParalysisEffect::Create, a_target, a_spell, a_effect, a_delta, context, a_args: GUESS(low)
// ParalysisEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "ValueModifierEffect_5e6dd0.h"

// The overrides are the entries of its virtual table that differ from the one of ValueModifierEffect; their names are labelled at its declaration.
class ParalysisEffect : public ValueModifierEffect
{
public:
    ParalysisEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ValueModifierEffect(a_target, a_spell, a_effect) {}

    void Update(float a_delta) override;  // 04
    ~ParalysisEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    static ActiveEffect* Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5d9b80
    static bool ShouldApply(ActiveEffectFactory::CheckTargetArgs& a_args);  // compared: 0x5d9d90
};
static_assert(sizeof(ParalysisEffect) == 0x98, "the size Create asks for");
