// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38e540 BGSEntryPointFunctionDataSpellItem::ResolveForms
// Adapted bodies: none
#include "BGSEntryPointFunctionDataSpellItem_38e540.h"

extern TESFile* GetFile(TESForm* a_form, int a_arg);
extern void AddCompileIndex(std::uint32_t* a_id, TESFile* a_file);
extern TESForm* LookupByID(std::uint32_t a_id);

void BGSEntryPointFunctionDataSpellItem::ResolveForms(TESFile* a_form)
{
    std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(spell));
    if (id == 0) {
        return;
    }
    if (!a_form) {
        return;
    }
    TESFile* file = GetFile(reinterpret_cast<TESForm*>(a_form), -1);
    AddCompileIndex(&id, file);
    spell = dynamic_cast<SpellItem*>(LookupByID(id));
}
