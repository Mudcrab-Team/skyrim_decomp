// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1da490 NiControllerManager::sub_140189B00
// Adapted bodies: none. The table walk is spelled as in the matched unit NiDefaultAVObjectPalette_f00a70.cpp.
#include "NiControllerManager_1da490.h"

// Interns the name, then walks its bucket chain in the name table.
NiControllerSequence* NiControllerManager::sub_140189B00(const char* name)
{
    NiControllerSequence* result = nullptr;
    SequenceName key(name);
    std::uint32_t hash;
    HashKeyce25f0(&hash, key.entry);
    if (entries) {
        const SequenceEntry* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == key.entry) {
                    result = entry->sequence;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return result;
}
