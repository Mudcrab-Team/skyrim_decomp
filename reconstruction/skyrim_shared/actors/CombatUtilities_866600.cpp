// Source exposure: mixed (the pinned image listing; community headers; names in merged units of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// source, distance, attacker, target, swimming, from, to, top, bottom, targetTop, targetBottom, deltaX, deltaY: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x866600 CombatUtilities::GetAttackDistance
#include "CombatUtilities_866600.h"

#include <cfloat>
#include <cmath>

// Gives the distance left between the bodies of the attacker, or of its mount, and the target: zero without a target,
// the largest float when no distance is found. The height between two actors counts for nothing while they swim, or
// strike from another level, as long as the body of the one reaches into that of the other.
float CombatUtilities::GetAttackDistance(const TESObjectREFR* a_attacker, const TESObjectREFR* a_target, bool a_striking, const TESObjectREFR* a_mount)
{
    if (!a_target) {
        return 0.0f;
    }

    const TESObjectREFR* const source = a_mount ? a_mount : a_attacker;
    float                      distance = source ? source->GetDistance(a_target, false, false) : FLT_MAX;
    if (distance == FLT_MAX) {
        return distance;
    }

    const Actor* const attacker = source->AsActor();
    const Actor* const target = a_target->AsActor();
    if (attacker && target) {
        const bool     swimming = attacker->DoGetMoveModeBits(ActorState::kSwimming) && target->DoGetMoveModeBits(ActorState::kSwimming);
        const NiPoint3 from = attacker->data.location;
        const NiPoint3 to = target->data.location;
        if (swimming || (a_striking && std::fabs(from.z - to.z) >= g_swimHeightDifference20a6ab8)) {
            const float top = from.z + attacker->GetBoundMax().z;
            const float bottom = from.z + attacker->GetBoundMin().z;
            const float targetTop = to.z + target->GetBoundMax().z;
            const float targetBottom = to.z + target->GetBoundMin().z;
            if ((top <= targetTop && top >= targetBottom) || (bottom <= targetTop && bottom >= targetBottom)) {
                const float deltaX = from.x - to.x;
                const float deltaY = from.y - to.y;
                distance = std::sqrt(deltaX * deltaX + deltaY * deltaY);
            }
        }
    }
    return distance - a_attacker->GetDistanceBetweenBounds(a_target);
}
