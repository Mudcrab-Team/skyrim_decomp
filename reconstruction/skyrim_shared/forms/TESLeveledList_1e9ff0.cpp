// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling body cited below and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_d_f4.cpp:50
// 0x1e9ff0 TESLeveledList::RemoveAllScriptAddedLeveledObjects
// Adapted bodies: TESLeveledList::RemoveAllScriptAddedLeveledObjects from the cited sibling body (CC0-1.0)
// kFormContext: GUESS(low); the name merged units give this context
#include "TESLeveledList_1e9ff0.h"

#include "../../bscore/AutoMemContext.h"

// What the forms allocate is filed under this context.
constexpr std::uint32_t kFormContext = 0x65;

// Takes the entries that scripts have added out of the list, and forgets which ones they were.
void TESLeveledList::RemoveAllScriptAddedLeveledObjects()
{
    AutoMemContext context(kFormContext);

    const std::uint8_t remaining = numEntries - numScriptAdded;
    LEVELED_OBJECT*    newEntries = nullptr;
    if (remaining != numEntries) {
        if (remaining) {
            newEntries = new LEVELED_OBJECT[remaining];
            LEVELED_OBJECT* out = newEntries;
            for (std::uint8_t i = 0; i < GetNumEntries(); ++i) {
                bool            scriptAdded = false;
                LEVELED_OBJECT& entry = entries[i];
                for (std::uint32_t j = 0; j < numScriptAdded && !scriptAdded; ++j) {
                    scriptAdded = &entry == scriptAddedEntries[j].object;
                }
                if (!scriptAdded) {
                    LEVELED_OBJECT& kept = *out++;
                    kept.form = entry.form;
                    kept.count = entry.count;
                    kept.level = entry.level;
                    // The extra data moves to the new entry, so the old one must not free it.
                    kept.itemExtra = entry.itemExtra;
                    entry.itemExtra = nullptr;
                }
            }
        }
        delete[] entries;
        entries = newEntries;
        numEntries = remaining;
    }

    numScriptAdded = 0;
    delete[] scriptAddedEntries;
    scriptAddedEntries = nullptr;
}
