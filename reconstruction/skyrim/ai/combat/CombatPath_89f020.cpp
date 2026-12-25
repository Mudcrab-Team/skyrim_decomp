// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x89f020 CombatPath::Function89f020
// CI hash: 0x89f020 ?Function89f020@CombatPath@@QEAAXM@Z
// Adapted bodies: none
#include "CombatPath_89f020.h"

// Adds the surroundings of each enemy near the actor to the places the path avoids. Does nothing for a weight of zero or less.
void CombatPath::Function89f020(float a_weight)
{
    if (a_weight > 0.0f) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        const BGSWorldLocation location = attacker.actor->GetWorldLocation();
        const CombatGroup* const group = CurrentController()->combatGroup;
        for (std::uint32_t i = 0; i < group->targets.size(); ++i) {
            const CombatTarget* const entries = group->targets.begin();
            const HandleLock<Actor> enemy(entries[i].targetHandle);
            if (enemy) {
                const float gatherRadius = fCombatFleeTargetGatherRadius.GetFloat();
                if (enemy.get()->Function86a770(location) < gatherRadius * gatherRadius) {
                    const float avoidRadius = fCombatFleeTargetAvoidRadius.GetFloat();
                    const float radius = enemy.get()->GetBoundRadius() + avoidRadius;
                    AddAvoidNode(BSPathingAvoidNode(enemy.get()->position, radius, a_weight, BSPathingAvoidNode::AVOID_NODE_TYPE::kPoint));
                }
            }
        }
    }
}
