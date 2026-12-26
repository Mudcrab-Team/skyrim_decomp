// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e1e90 TESEnchantableForm::InitItemComponent
// CI hash: 0x1e1e90 ?InitItemComponent@TESEnchantableForm@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "TESEnchantableForm_1e1e90.h"

// Turns the stored form ID into the enchantment it names; one that does not fit the owner is dropped.
void TESEnchantableForm::InitItemComponent(TESForm* a_owner)
{
    if (formEnchanting) {
        std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(formEnchanting));
        if (a_owner) {
            EnchantableFormAddCompileIndex(id, EnchantableFormGetFile(a_owner, -1));
        }
        formEnchanting = dynamic_cast<EnchantmentItem*>(EnchantableFormLookupByID(id));
        if (!formEnchanting && a_owner && !g_editorIDQueryBusy21a3788) {
            g_editorIDQueryBusy21a3788 = true;
            a_owner->GetFormEditorID();
            g_editorIDQueryBusy21a3788 = false;
        }
        if (formEnchanting && a_owner && !formEnchanting->sub_1400FE170(a_owner)) {
            formEnchanting = nullptr;
        }
    }
}
