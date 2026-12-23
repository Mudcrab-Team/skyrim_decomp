// Source exposure: mixed (the executable's run-time type information; through the included headers, community declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x942830 RefreshEnchantedWeaponsVisitor::Visit
// CI hash: 0x942830 ?Visit@RefreshEnchantedWeaponsVisitor@@UEAA?AW4VisitResult@InventoryChanges@@PEAVInventoryEntryData@@@Z
// Adapted bodies: none
#include "RefreshEnchantedWeaponsVisitor_942830.h"

// Hands the owner the entry's object with the extra data worn in each hand, left first, and goes on.
InventoryChanges::VisitResult RefreshEnchantedWeaponsVisitor::Visit(InventoryEntryData* a_entryData)
{
    TESForm* const       leftForm = static_cast<TESForm*>(a_entryData->object);
    ExtraDataList* const leftList = a_entryData->GetWornExtraDataList(true);
    owner->Function6d9400(leftForm, leftList);

    TESForm* const       rightForm = static_cast<TESForm*>(a_entryData->object);
    ExtraDataList* const rightList = a_entryData->GetWornExtraDataList(false);
    owner->Function6d9400(rightForm, rightList);
    return InventoryChanges::VisitResult::kContinue;
}
