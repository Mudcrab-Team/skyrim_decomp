// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/forms/TESForm_1e5ae0.h labelled there; skyrim_shared/forms/TESFile_1ce8b0.h labelled there; unmapped/support/Obj1cb640.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESObjectCELL_2c3b80::Function2c3b80.
// result, parent, file: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// cellFlags, tempDataOffset, apFile: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// TESObjectCELL_2c3b80: STANDIN GUESS(low); partial view of TESObjectCELL (skyrim_shared/world/TESObjectCELL_2c3c90.h), which lacks this function
// TESForm, TESForm::GetFile: from skyrim_shared/forms/TESForm_1e5ae0.h, labelled there
// TESFile, TESFile::GetLastParent: from skyrim_shared/forms/TESFile_1ce8b0.h, labelled there
// Obj1cb640, Obj1cb640::FindValue, Target1cb640: from unmapped/support/Obj1cb640.h, labelled there
// TESObjectCELL_2c3b80::Function2c3b80, unk10, unk41, unk42, unk44, unk48: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of cellFlags and tempDataOffset: OBSERVED
#pragma once

#include "../../skyrim_shared/forms/TESForm_1e5ae0.h"
#include "../../skyrim_shared/forms/TESFile_1ce8b0.h"
#include "../../unmapped/support/Obj1cb640.h"

#include <cstddef>
#include <cstdint>

// Partial view of TESObjectCELL: the flags and an offset; the unknown members only keep the places.
struct TESObjectCELL_2c3b80 : public TESForm
{
    // For an interior cell (guess: bit 0 of the flags), returns its own offset when the file or its last parent is the cell's first file and otherwise looks it up in the file; returns 0 for other cells.
    std::uint32_t Function2c3b80(TESFile* apFile);

    std::uint64_t unk10[6];        // 10
    std::uint8_t  cellFlags;       // 40
    std::uint8_t  unk41;           // 41
    std::uint16_t unk42;           // 42
    std::uint32_t unk44;           // 44
    std::uint64_t unk48[28];       // 48
    std::uint32_t tempDataOffset;  // 128
};
static_assert(offsetof(TESObjectCELL_2c3b80, tempDataOffset) == 0x128, "tempDataOffset offset");
