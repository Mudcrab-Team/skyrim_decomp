// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc25a90 Tablec25a90::GetGroupc25a90
// CI hash: 0xc25a90 ?GetGroupc25a90@Tablec25a90@@QEAAPEAUEntryc25a90@@H@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Tablec25a90.h"

// Returns the first of the three entries of a group.
Entryc25a90* Tablec25a90::GetGroupc25a90(std::int32_t a_group)
{
    return &entries[a_group * 3];
}
