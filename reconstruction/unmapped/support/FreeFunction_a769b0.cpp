// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xa769b0 Functiona769b0
// CI hash: 0xa769b0 ?Functiona769b0@@YAXPEAUList_a769b0@@@Z
// Adapted bodies: the loop follows Functiona783a0 (unmapped/support/FreeFunction_a783a0.cpp), with elements that are deleted whole.
#include "FreeFunction_a769b0.h"

// Deletes every record, then empties the list.
void Functiona769b0(List_a769b0* a_list)
{
    for (std::uint32_t i = 0; i < a_list->count; ++i) {
        delete a_list->data[i];
    }
    a_list->Clear();
}
