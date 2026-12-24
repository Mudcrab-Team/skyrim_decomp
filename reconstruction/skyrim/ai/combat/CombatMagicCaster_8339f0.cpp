// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8339f0 CombatMagicCaster::Function8339f0
// CI hash: 0x8339f0 ?Function8339f0@CombatMagicCaster@@QEAA_NPEAVCombatController@@@Z
// Adapted bodies: none
#include "CombatMagicCaster_8339f0.h"

// Tells whether the attacker has more of the cost value of the caster's magic item than its inventory item holds; an item without a cost passes.
bool CombatMagicCaster::Function8339f0(CombatController* a_controller)
{
    if (inventoryItem->currentAV > 0.0f) {
        const std::uint32_t source = inventoryItem->itemSlot.equipSlot->Function1536e0();
        const std::int32_t  costValue = magicItem->GetCostActorValue(source);
        if (costValue != kNoActorValue) {
            const CombatActorLock attacker(a_controller->GetAttackerRef());
            ActorValueOwner&      values = *attacker.actor;
            const float           available = inventoryItem->currentAV;
            return values.GetActorValue(static_cast<ActorValue>(costValue)) > available;
        }
    }
    return true;
}
