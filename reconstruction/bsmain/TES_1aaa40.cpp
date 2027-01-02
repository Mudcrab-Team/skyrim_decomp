// Source exposure: mixed (community headers; symbol files of sibling builds; sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling body named below; the physics world steps and every layout come from the listing
// Adapted bodies: TES::CullGridCells from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_f_o2.cpp:598
// 0x1aaa40 TES::CullGridCells
#include "TES_1aaa40.h"

// Takes the loaded exterior cells out of the world or puts them back, together with the distant terrain and the portal
// graph, then updates the root of the distant land. The point is not used.
void TES::CullGridCells(bool a_disable, NiPoint3* a_point)
{
    if (!TESDataHandler::singleton) {
        return;
    }

    if (*gExteriorbhkWorld) {
        if (a_disable) {
            (*gExteriorbhkWorld)->StartBatchingRemovals();
        } else {
            (*gExteriorbhkWorld)->StartBatchingAdds();
        }
    }

    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
            if (a_disable) {
                if (cell && cell->cellState == TESObjectCELL::kAttached) {
                    cell->Detach(false);
                }
            } else if (cell && cell->cellState == TESObjectCELL::kLoaded) {
                gridCells->AttachToWorld(objRoot, x, y);
                cell->AttachModels(false);
            }
        }
    }

    if (*gExteriorbhkWorld) {
        if (a_disable) {
            (*gExteriorbhkWorld)->StopBatchingRemovals(false);
        } else {
            (*gExteriorbhkWorld)->StopBatchingAdds(false);
        }
    }

    if (a_disable) {
        BGSTerrainManager::Function516bc0();
    } else {
        BGSTerrainManager::Function516b80();
    }

    if (worldSpace) {
        if (a_disable) {
            worldSpace->DetachPortalGraph();
        } else {
            worldSpace->AttachPortalGraph();
        }
    }

    NiUpdateData updateData{ 0.0f, 0 };
    lodLandRoot->UpdateObjectUpwards(updateData);
}
