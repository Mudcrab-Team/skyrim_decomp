// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// 0x82e1e0 CombatInventoryItemOneHandedBlock_82e1e0::CheckTarget
// Adapted bodies: none.
#include "CombatInventoryItemOneHandedBlock_82e1e0.h"

// True when the item the combatant holds in the right hand is of the first kind and has any flag but bit 1 set.
bool CombatInventoryItemOneHandedBlock_82e1e0::CheckTarget(CombatTarget_82e1e0* a_target)
{
    bool result = false;
    if (!a_target->IsExcluded_561300()) {
        Combatant_82e1e0* combatant = a_target->combatant;
        const std::uint32_t index = combatant->FindSlot_825340(GetRightHandEquip_38fa40());
        CombatItem_82e1e0* item = a_target->combatant->items.Get_823510(index);
        if (item && item->GetKind() == 1 && (item->data->flags19D & 0xFD)) {
            result = true;
        }
    }
    return result;
}
