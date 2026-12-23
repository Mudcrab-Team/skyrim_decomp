// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/controls/TESDataHandler_1bb4e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1bcdd0 TESDataHandler_1bcdd0::AssignToCell
// CI hash: 0x1bcdd0 ?AssignToCell@TESDataHandler_1bcdd0@@QEAA_NPEAVTESObjectCELL_1bcdd0@@PEAVTESObjectREFR_1bcdd0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_o2.cpp:81
// Adapted bodies: TESDataHandler_1bcdd0::AssignToCell, from src/f4staging/f4blk_140110000_4_o2.cpp (0x140114c40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESDataHandler_1bcdd0.h"

// Puts the reference into the cell when that cell is the one at the reference's position, creating the cell there if
// needed, and returns whether it did; false too without a cell or a reference. For two particular base objects the
// cell's changed state is then set back to what it was.
bool TESDataHandler_1bcdd0::AssignToCell(TESObjectCELL_1bcdd0* apCell, TESObjectREFR_1bcdd0* apRef)
{
    if (!apCell || !apRef) {
        return false;
    }
    float fX = apRef->Location.x;
    float fY = apRef->Location.y;
    if (apCell != reinterpret_cast<TESObjectCELL_1bcdd0*>(GetCellFromWorldCoord(fX, fY, apCell->GetWorldSpace(), true))) {
        return false;
    }
    bool bAltered = (apCell->iFormFlags >> 1) & 1;
    apCell->AddReference(apRef, false);
    if (apRef->pObjectReference == g_pointer31df238 || apRef->pObjectReference == g_pointer31df288) {
        apCell->SetAltered(bAltered);
    }
    return true;
}
