// Source exposure: mixed (community declarations; sibling sources and permitted sibling game code; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling body cited below; the keyword takes the place of the flags
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_5_o2.cpp:606
// 0x26ee20 TESFurniture::SetEntryPointKeyword
// Adapted bodies: TESFurniture::SetEntryPointKeyword from the cited sibling body of TESFurniture::SetEntryPointFlags (CC0-1.0)
#include "TESFurniture_26ee20.h"

// Sets the keyword of an entry point, or takes it away when none is given. A record that has nothing left is removed.
void TESFurniture::SetEntryPointKeyword(std::uint32_t a_entryPoint, BGSKeyword* a_keyword)
{
    bool found = false;
    for (std::uint32_t index = 0; index < entryPointDataArray.QSize() && !found; ++index) {
        if (entryPointDataArray[index].entryPoint == a_entryPoint) {
            found = true;
            if (!a_keyword && entryPointDataArray[index].disabledEntryPoints == 0) {
                entryPointDataArray.RemoveAt(index);
            } else {
                entryPointDataArray[index].keyword = a_keyword;
            }
        }
    }
    if (!found && a_keyword) {
        EntryPointData entry;
        entry.entryPoint = a_entryPoint;
        entry.keyword = a_keyword;
        entry.disabledEntryPoints = 0;
        entryPointDataArray.Add(entry);
    }
}
