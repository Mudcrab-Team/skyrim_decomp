// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling; the members, offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b7f10 TESObjectCELL::~TESObjectCELL
// Adapted bodies: TESObjectCELL::~TESObjectCELL (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403acd40.cpp:159
#include "TESObjectCELL_2b7f10.h"

// Gives up everything that the cell owns and takes it out of the systems that know it.
TESObjectCELL::~TESObjectCELL()
{
    AutoMemContext context(kCellMemoryContext);
    Function2cb090();

    BSTArray<CellGrassData*>* grass = extraList.GetGrassHandles(false);
    if (grass && grass->size) {
        g_grassManager21a05f8->RemoveCellGrass(this);
        extraList.ClearGrassHandles();
    }

    // A temporary cell shares these with the cell that it was made from.
    if (!IsTemporary()) {
        ClearReferences();
        if (cellLand) {
            delete cellLand;
            cellLand = nullptr;
        }
        if (navMeshes) {
            delete navMeshes;
            navMeshes = nullptr;
        }
        TESRegionList* regions = extraList.GetRegionList();
        if (regions) {
            regions->Clear();
            delete regions;
        }
    }

    if (!g_dataHandler219ded8->IsClearingData() && !IsInteriorCell() && worldSpace) {
        worldSpace->ReleaseCell(this);
    }
    FreeLoadedData();
    if (this == g_cell31def38) {
        g_cell31def38 = nullptr;
    }
    if (g_waterSystem21a05e8->lastWaterCell == this) {
        g_waterSystem21a05e8->lastWaterCell = nullptr;
    }
    ClearData();
}
