// Near miss: 91.4% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f3e70 TESObjectREFR::SetParentCell
// Adapted bodies: none
#include "include/2f3e70/TESObjectREFR_2f3e70.h"

void TESObjectREFR::SetParentCell(TESObjectCELL* a_cell)
{
    if (g_cellManager219e5e8->Function196600(this)) {
        TESObjectCELL* oldCell = parentCell;
        if (oldCell && oldCell->Function2be360()) {
            parentCell->Function2c9760();
            if (!AsActor2f3e70()) {
                parentCell->Function2c9800();
            }
            if (IsTracked2f3e70()) {
                parentCell->Function2c9900(this);
            }
        }
        if (a_cell && a_cell->Function2be360()) {
            a_cell->Function2c9740();
            if (!AsActor2f3e70()) {
                a_cell->Function2c97e0();
            }
            if (IsTracked2f3e70()) {
                a_cell->Function2c9880(this);
            }
        }
    }
    if (loadedData) {
        if (a_cell && a_cell->HasWater2f3e70()) {
            loadedData->waterHeight = a_cell->Function2bee00();
        } else {
            loadedData->waterHeight = g_defaultWaterHeight17f4248;
        }
    }
    parentCell = a_cell;
}
