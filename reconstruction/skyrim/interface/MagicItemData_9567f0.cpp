// Source exposure: mixed (community declarations and CrashLogger PDB names, partly through the included merged header; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the function follows the merged unit ItemList_904df0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9567f0 ItemList9567f0::Function9567f0
// CI hash: 0x9567f0 ?Function9567f0@ItemList9567f0@@QEAAPEAVStandardItemData@@PEAXAEBI@Z
// Labels: MagicItemData_9567f0.h.
// Adapted bodies: adapted from reconstruction/skyrim/interface/ItemList_904df0.cpp.
#include "MagicItemData_9567f0.h"

// 0x9567f0
// Makes the list's item for a magic entry, in the interface's allocation context, and appends it.
StandardItemData* ItemList9567f0::Function9567f0(void* a_entry, const std::uint32_t& a_id)
{
    ContextScope904df0 context(kInterfaceContext904df0);
    StandardItemData* const item = new MagicItemData(unk00, a_entry, a_id);
    items.Push(item);
    return item;
}
