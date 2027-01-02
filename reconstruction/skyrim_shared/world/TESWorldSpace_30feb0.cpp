// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; the pinned image listing).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling body named below; the offsets and the context number come from the listing
// Adapted bodies: TESWorldSpace::AddToPersistentRefData from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_5_f4_mbstarray.cpp:311
// context, guard, key, references: GUESS(low)
// 0x30feb0 TESWorldSpace::AddToPersistentRefData
#include "TESWorldSpace_30feb0.h"

// Files a persistent reference under the cell it stands in, or in the common list when it can move.
void TESWorldSpace::AddToPersistentRefData(TESObjectREFR* a_ref)
{
    AutoMemContext context(kPersistentDataContext);
    if (a_ref && !a_ref->IsTemporary()) {
        BSSpinLockGuard guard(g_persistentRefLock31df4d8);
        if (!IsFixedRef(a_ref)) {
            mobilePersistentRefs.Add(a_ref);
        } else {
            const std::uint32_t key = GetKeyForWorldCoord(a_ref->GetLocation());
            ReferenceArray*     references;
            if (!fixedPersistentRefMap.GetAt(key, references) || !references) {
                references = new ReferenceArray;
                fixedPersistentRefMap.SetAt(key, references);
            }
            references->Add(a_ref);
        }
    }
}
