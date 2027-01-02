// Source exposure: mixed (the pinned image listing; names in merged units of this repository).
// Code origin: drafted from the pinned image listing; the helpers it uses are labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86b3d0 CombatUtilities::IsTargetInRange
#include "CombatUtilities_86b3d0.h"

// Tells whether the attacker can reach the target with an equipped item, or with bare hands when both are empty. The
// range is measured between the two bodies and widened by some extra.
bool CombatUtilities::IsTargetInRange(Actor* apAttacker, TESObjectREFR* apTarget, float a_extraRange)
{
    bool inRange = false;
    if (apAttacker && apTarget && apAttacker->currentProcess) {
        float frange = GetOffensiveRange(apAttacker, apAttacker->currentProcess->GetEquippedForms());
        if (frange == 0.0f && apAttacker->currentProcess && !apAttacker->currentProcess->GetEquippedLeftHand() &&
            !apAttacker->currentProcess->GetEquippedRightHand()) {
            const float scale = apAttacker->GetScale();
            frange = apAttacker->GetUnarmedReach() * scale;
        }
        if (frange > 0.0f) {
            frange += GetAttackerTargetExtents(apAttacker, apTarget);
        }
        if (frange > 0.0f) {
            const BGSWorldLocation from = apAttacker->GetWorldLocation();
            const BGSWorldLocation to = apTarget->GetWorldLocation();
            const float            widened = frange + a_extraRange;
            inRange = from.GetDistanceSquared(to) < widened * widened;
        }
    }
    return inRange;
}
