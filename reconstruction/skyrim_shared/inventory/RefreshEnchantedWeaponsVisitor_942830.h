// Source exposure: mixed (the executable's run-time type information; through the included headers, community declarations and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RefreshEnchantedWeaponsVisitor: STANDIN EXE_RTTI; the image has it in an unnamed namespace, declared at file scope here so its symbol can be named
// Character_942830, Character_942830::Function6d9400, TESForm: GUESS(low) STANDIN; a view of Character with the member that the merged index records at 0x6d9400
// RefreshEnchantedWeaponsVisitor::owner, a_form, a_extraList: GUESS(low)
#pragma once

#include <cstdint>

#include "../actors/Actor_41de80.h"
#include "InventoryEntryData_228e10.h"

class TESForm;

class Character_942830
{
public:
    bool Function6d9400(TESForm* a_form, ExtraDataList* a_extraList);  // compared callee: 0x6d9400
};

class RefreshEnchantedWeaponsVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    InventoryChanges::VisitResult Visit(InventoryEntryData* a_entryData) override;  // 01; compared: 0x942830

    Character_942830* owner;  // 08
};
static_assert(sizeof(RefreshEnchantedWeaponsVisitor) == 0x10, "RefreshEnchantedWeaponsVisitor size");
