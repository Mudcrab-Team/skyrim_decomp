// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; names in merged units of this repository).
// Code origin: adapted from the cited sibling body; the range with a weapon or bare hands stands in this function as the merged twin CombatUtilities_86b240.cpp has it, and the helpers are in the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86b3d0 IsInAttackRange
// Adapted bodies: CombatUtilities::IsInAttackRange from the first file below, and the steps of CombatUtilities::CalculateActorRange from the merged CombatUtilities_86b240.cpp, which follows the second (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_8_o2.cpp:503
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_9_f2.cpp:107
#include "CombatUtilities_86b3d0.h"

// Tells whether the attacker can reach the target with an equipped item, or with bare hands when both are empty. The
// range is measured between the two bodies and widened by some extra.
bool IsInAttackRange(Actor* apAttacker, TESObjectREFR* apTarget, float afAdditionalRange)
{
    bool inRange = false;
    if (apAttacker && apTarget && apAttacker->currentProcess) {
        // NOTE: original: both helpers look for the process again, as in the twin.
        float range = CombatUtilities::GetMaximumEquippedRange(apAttacker);
        if (range == 0.0F && CombatUtilities::IsActorUsingUnarmed(apAttacker)) {
            const float scale = apAttacker->GetScale();
            range = apAttacker->Function6874a0() * scale;
        }
        if (range > 0.0F) {
            range += CombatUtilities::GetAttackerTargetExtents(apAttacker, apTarget);
        }
        if (range > 0.0F) {
            BGSWorldLocation from;
            BGSWorldLocation to;
            GetReferencePositionInSpace(*apAttacker, from);
            GetReferencePositionInSpace(*apTarget, to);
            const float widened = range + afAdditionalRange;
            inRange = from.GetDistanceSquared(to) < widened * widened;
        }
    }
    return inRange;
}
