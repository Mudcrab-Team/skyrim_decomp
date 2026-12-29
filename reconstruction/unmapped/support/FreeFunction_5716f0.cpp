// Source exposure: mixed (the pinned image listing; community declarations and private FO4 sibling names through the included header).
// Code origin: original from the pinned image listing; String_5716f0::Set is adapted from BSStringT::Set in bscore/BSStringT_10d710.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5716f0 Function5716f0
// Adapted bodies: String_5716f0::Set, from BSStringT::Set in bscore/BSStringT_10d710.h (MIT)
#include "FreeFunction_5716f0.h"

// Adds the name of every entry of one type to the owner's list.
void Function5716f0(Owner_5716f0* a_owner)
{
    constexpr std::uint32_t kEntryType = 0x6C;

    EntryArray_5716f0 entries;
    g_entryManager32049c0->Collect(kEntryType, entries);
    for (const EntryRef_5716f0* entry = entries.begin(); entry != entries.end(); ++entry) {
        const String_5716f0<char> name((*entry)->name);
        a_owner->names.Add(name.c_str());
    }
    entries.Clear();
}
