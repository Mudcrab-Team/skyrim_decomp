// Source exposure: mixed (community declarations; sibling sources and permitted sibling game code; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling body cited below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_5_o2.cpp:606
// 0x26efc0 TESFurniture::SetEntryPointFlags
// Adapted bodies: TESFurniture::SetEntryPointFlags from the cited sibling body (CC0-1.0)
#include "TESFurniture_26efc0.h"

// Sets the flags of an entry point, or clears them when zero is given. A record that has nothing left is removed.
void TESFurniture::SetEntryPointFlags(std::uint32_t a_entryPoint, std::uint32_t a_flags)
{
    bool found = false;
    for (std::uint32_t index = 0; index < entryPointDataArray.QSize() && !found; ++index) {
        if (entryPointDataArray[index].entryPoint == a_entryPoint) {
            found = true;
            if (a_flags == 0 && !entryPointDataArray[index].keyword) {
                entryPointDataArray.RemoveAt(index);
            } else {
                entryPointDataArray[index].disabledEntryPoints = a_flags;
            }
        }
    }
    if (!found && a_flags != 0) {
        EntryPointData entry;
        entry.entryPoint = a_entryPoint;
        entry.keyword = nullptr;
        entry.disabledEntryPoints = a_flags;
        entryPointDataArray.Add(entry);
    }
}
