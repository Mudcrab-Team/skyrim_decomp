// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling body named below; the offsets and the context number come from the listing
// Adapted bodies: TESWorldSpace::ClearMultiBoundRefs from momusdigital/fnv_decomp@2b07cb3e, CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1237
// context, pos, key, references: GUESS(low)
// 0x30f470 TESWorldSpace::ClearMultiBoundRefs
#include "TESWorldSpace_30f470.h"

// Forgets which references stand in multi-bounds: deletes the lists, then the map that held them.
void TESWorldSpace::ClearMultiBoundRefs()
{
    AutoMemContext context(kPersistentDataContext);
    if (overlappedMultiboundMap) {
        MultiBoundRefMap::value_type* pos = overlappedMultiboundMap->GetFirstPos();
        while (pos) {
            std::uint32_t  key;
            ReferenceList* references;
            overlappedMultiboundMap->GetNext(pos, key, references);
            if (references) {
                // The list is emptied by hand before it is deleted, as Fallout: New Vegas does in the same function.
                references->RemoveAll();
                delete references;
            }
        }
        overlappedMultiboundMap->RemoveAll();
        delete overlappedMultiboundMap;
        overlappedMultiboundMap = nullptr;
    }
}
