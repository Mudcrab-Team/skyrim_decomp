// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a6dd0 TES::Function1a6dd0
// Adapted bodies: none
#include "TES_1a6dd0.h"

// Removes one exterior cell from the buffered grid and closes the gap it leaves.
void TES::Function1a6dd0(TESObjectCELL* a_cell, bool a_unload)
{
    for (std::uint32_t j = 0; j < iTempExteriorBufferSize; ++j) {
        if (a_cell == exteriorBuffer[j]) {
            gridCells->Function227aa0(a_cell);
            if (a_unload) {
                dataHandler->UnloadCell(a_cell);
            }
            exteriorBuffer[j] = nullptr;
            for (std::uint32_t k = j; k < iTempExteriorBufferSize - 1; ++k) {
                exteriorBuffer[k] = exteriorBuffer[k + 1];
            }
            exteriorBuffer[iTempExteriorBufferSize - 1] = nullptr;
            break;
        }
    }
}
