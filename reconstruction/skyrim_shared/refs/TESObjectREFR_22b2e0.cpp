// Source exposure: mixed (community headers; CrashLogger PDB names; sibling declarations through bscore/AutoMemContext.h; a Fallout 4 symbol file name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22b2e0 TESObjectREFR::MakeInventoryChanges
// CI hash: 0x22b2e0 ?MakeInventoryChanges@TESObjectREFR@@SAPEAVInventoryChanges@@PEAV1@@Z
// Adapted bodies: none.
#include "TESObjectREFR_22b2e0.h"

// Returns the inventory changes in an extra data list and creates them when there are none yet. Null when there is no
// list or the reference has no container.
static inline InventoryChanges* MakeChangesIn(ExtraDataList* a_list, TESObjectREFR* a_ref)
{
    if (a_list && a_ref->GetContainer()) {
        InventoryChanges* const existing = a_list->GetInventoryChanges();
        if (existing) {
            return existing;
        }
        AutoMemContext          context(0x62);
        InventoryChanges* const changes = new InventoryChanges(a_ref);
        a_list->SetInventoryChanges(changes);
        return changes;
    }
    return nullptr;
}

// Returns the inventory changes of a reference and creates them when it has none yet. A reference without a
// container gets none.
InventoryChanges* TESObjectREFR::MakeInventoryChanges(TESObjectREFR* a_ref)
{
    InventoryChanges* changes = nullptr;
    if (a_ref) {
        changes = MakeChangesIn(&a_ref->extraList, a_ref);
    }
    return changes;
}
