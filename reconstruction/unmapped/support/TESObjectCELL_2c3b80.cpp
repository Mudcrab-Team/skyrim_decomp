// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/forms/TESForm_1e5ae0.h labelled there; skyrim_shared/forms/TESFile_1ce8b0.h labelled there; unmapped/support/Obj1cb640.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESObjectCELL_2c3b80::Function2c3b80.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2c3b80 TESObjectCELL_2c3b80::Function2c3b80
// CI hash: 0x2c3b80 ?Function2c3b80@TESObjectCELL_2c3b80@@QEAAIPEAVTESFile@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_b_o2.cpp:50
// Adapted bodies: TESObjectCELL_2c3b80::Function2c3b80, from src/f4staging/f4blk_1403b0000_b_o2.cpp (0x1403bb8f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESObjectCELL_2c3b80.h"

// For an interior cell (guess: bit 0 of the flags), returns its own offset when the file or its last parent is the cell's first file and otherwise looks it up in the file; returns 0 for other cells.
std::uint32_t TESObjectCELL_2c3b80::Function2c3b80(TESFile* apFile)
{
    std::uint32_t result = 0;
    if (cellFlags & 1) {
        TESFile* parent = apFile->GetLastParent();
        TESFile* file = GetFile(0);
        if ((parent ? parent : apFile) == file) {
            result = tempDataOffset;
        } else {
            // guess: the file and the cell are seen here through the lookup unit's partial views
            result = reinterpret_cast<const Obj1cb640*>(apFile)->FindValue(reinterpret_cast<const Target1cb640*>(this));
        }
    }
    return result;
}
