// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x418e10 Function418e10
// Adapted bodies: none.
#include "FreeFunction_418e10.h"

// Release entries up to the first empty one, empty the list, and optionally free the list head.
void Function418e10(Owner_418e10* owner, bool destroy)
{
    if (owner->entries) {
        for (List_418e10* node = owner->entries; node && node->entry; node = node->next) {
            node->entry->Release();
            delete node->entry;
        }
        owner->entries->Clear();
        g_flag_418e10 = false;
        if (destroy) {
            delete owner->entries;
            owner->entries = nullptr;
        }
    }
}
