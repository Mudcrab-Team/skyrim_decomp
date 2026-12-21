// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d31f0 TESQuest::GetAlias
// Adapted bodies: none
#include "TESQuest_3d31f0.h"

// Finds the first alias with the given local ID, or null when the quest has none.
BGSBaseAlias* TESQuest::GetAlias(std::uint32_t aliasID) const
{
    BGSBaseAlias* alias = nullptr;
    for (std::uint32_t i = 0; i < aliases._size; ++i) {
        if (aliases._data[i] && aliases._data[i]->aliasID == aliasID) {
            alias = aliases._data[i];
            break;
        }
    }
    return alias;
}
