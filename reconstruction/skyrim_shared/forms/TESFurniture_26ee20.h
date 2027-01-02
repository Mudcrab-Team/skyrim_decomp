// Source exposure: mixed (community declarations; sibling sources and permitted sibling game code; the pinned image listing).
// Code origin: the record layout is that of the merged skyrim_shared/forms/TESFurniture_26ea40.h; the two function bodies are adapted from the Fallout 4 sibling cited below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_5_o2.cpp:606
// TESFurniture, EntryPointData, EntryPointData::entryPoint, EntryPointData::keyword, entryPointDataArray, BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the furniture
// EntryPointData::disabledEntryPoints: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one word here, two halves there
// TESFurniture::SetEntryPointFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESFurniture::SetEntryPointKeyword, a_entryPoint, a_flags, unknown00: GUESS(low)
// Adapted bodies: TESFurniture::SetEntryPointFlags and TESFurniture::SetEntryPointKeyword from the cited sibling body (CC0-1.0)
// The types of the included header are declared and labelled there
// a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

class BGSKeyword;

// Partial view: the base classes are part of unknown00.
class TESFurniture
{
public:
    // What one entry point has of its own. An entry point without a record has neither flags nor a keyword.
    struct EntryPointData
    {
        std::uint32_t entryPoint;           // 00
        std::uint32_t disabledEntryPoints;  // 04
        BGSKeyword*   keyword;              // 08
    };
    static_assert(sizeof(EntryPointData) == 0x10, "TESFurniture::EntryPointData size");

    void SetEntryPointKeyword(std::uint32_t a_entryPoint, BGSKeyword* a_keyword);  // compared: 0x26ee20
    void SetEntryPointFlags(std::uint32_t a_entryPoint, std::uint32_t a_flags);    // compared: 0x26efc0

    std::uint8_t                                   unknown00[0xC8];      // 00
    BSTArray<EntryPointData, BSTArrayHeapAllocator> entryPointDataArray;  // C8
};
static_assert(offsetof(TESFurniture, entryPointDataArray) == 0xC8, "TESFurniture::entryPointDataArray offset");
