// Source exposure: mixed (the pinned image listing and its callers; the private FO4 sibling, through the merged bscore/BSSimpleList.h; community declarations, names only; CrashLogger PDB names; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit. The list push it calls is the AddHead of the included merged bscore/BSSimpleList.h, which that header adapted from fo4-private@1b765c70 (author-permission) and labels there.
// 0x7e8940 Explosion::Function7e8940
#include "Explosion_7e8940.h"

// Records a value for a key. The walk picks a slot to reuse, the first entry and then any later one
// with a lower value, and ends early only when the slot holds the key. If it passed two or more
// entries, the slot takes the key and value; otherwise a new entry goes in front of the list, so a
// key held by the first entry, or by an entry that was never picked, can end up listed twice.
void Explosion::Function7e8940(ExplosionTarget7e5d00* a_record, std::int32_t a_key, float a_value)
{
    AutoMemContext context(kMemoryContext);

    std::int32_t     count = 0;
    HitRecord7e5d00* slot = nullptr;
    BSSimpleList<HitRecord7e5d00*>* node = &a_record->hits;
    while (node) {
        if (node->IsEmpty() || (slot && slot->key == a_key)) {
            break;
        }
        ++count;
        HitRecord7e5d00* entry = node->m_item;
        node = node->m_pkNext;
        // BUG: original tests the slot's key again here. The loop head has already left when it equals
        // a_key and nothing writes it in between, so that part of the condition is always true.
        if (!(slot && slot->value <= entry->value && slot->key != a_key)) {
            slot = entry;
        }
    }

    if (slot && count >= 2) {
        slot->key = a_key;
        slot->value = a_value;
    } else {
        HitRecord7e5d00* entry = new HitRecord7e5d00;
        entry->key = a_key;
        entry->value = a_value;
        a_record->hits.AddHead(entry);
    }
}
