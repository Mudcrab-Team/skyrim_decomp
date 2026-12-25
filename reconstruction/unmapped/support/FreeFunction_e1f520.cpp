// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe1f520 Functione1f520
#include "FreeFunction_e1f520.h"

// Overwrites every entry of the list with a default-constructed record.
void Functione1f520(StyleList_e1f520* a_list)
{
    Style_e1f520 blank;
    const std::size_t count = a_list->count;
    for (std::size_t i = 0; i < count; ++i) {
        a_list->items[i].Assign(blank);
    }
}
