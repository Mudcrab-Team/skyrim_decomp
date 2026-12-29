// Source exposure: mixed (the pinned image listing; the sources of the included skyrim_shared/extradata/ExtraDataList_1631a0.h, community headers, CrashLogger PDB names, sibling game code and Fallout 4 symbol names among them, labelled there).
// Code origin: original reconstruction from the pinned image listing; the search follows OwnerCellArray::Find of ExtraLargeRefOwnerCells_17fb50.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindOwnerCell from OwnerCellArray::Find of the merged ExtraLargeRefOwnerCells_17fb50.h (MIT)
// ExtraLargeRefOwnerCells, ownerCells, Function17e150, g_ownerCellLock219e580: from skyrim_shared/extradata/ExtraDataList_1631a0.h, labelled there
// BSTArray: from bssystem/QueuedPromoteQuestTask_3e0a50.h, labelled there
// BSSpinLockGuard: from bscore/BSSpinLockGuard_54a2a0.h, labelled there
// TESForm, TESObjectCELL: from bsscript/Actor_6c5220.h, labelled there
// FindOwnerCell, a_cells, a_cell, index, total, i: GUESS(low)
#pragma once

#include <cstdint>

#include "ExtraDataList_1631a0.h"

// The index of the first element equal to a_cell, or -1.
inline std::uint32_t FindOwnerCell(const BSTArray<TESForm*>& a_cells, const TESForm* a_cell)
{
    std::uint32_t index = static_cast<std::uint32_t>(-1);
    const std::uint32_t total = a_cells.QSize();
    for (std::uint32_t i = 0; i < total && index == static_cast<std::uint32_t>(-1); ++i) {
        index = a_cells[i] != a_cell ? static_cast<std::uint32_t>(-1) : i;
    }
    return index;
}
