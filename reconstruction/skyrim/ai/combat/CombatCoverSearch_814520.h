// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// CombatCoverSearch_814520, CombatCoverSearch_814520::LoadGame, CombatCoverSearch_814520::LoadBase_854f90, unk00, unk10, unk68, unk70, unk74, CoverData_814520, CoverData_814520::Load_813f00, LoadCombatObject_855090, a_buf, discarded: STANDIN GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// BGSLoadGameBuffer, LoadDataEndian: from skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiPointer.h"
#include "../../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

// Reads a saved reference to a combat object and returns the object, or null.
NiRefObject* LoadCombatObject_855090(BGSLoadGameBuffer* a_buf);  // compared callee: 0x855090

struct CoverData_814520
{
    void Load_813f00(BGSLoadGameBuffer* a_buf);  // compared callee: 0x813f00

    std::uint8_t unk00[0x58];  // 00
};

struct CombatCoverSearch_814520
{
    void LoadGame(BGSLoadGameBuffer* a_buf);        // compared: 0x814520
    void LoadBase_854f90(BGSLoadGameBuffer* a_buf);  // compared callee: 0x854f90

    std::uint8_t     unk00[0x10];  // 00
    CoverData_814520 unk10;        // 10
    NiRefObject*     unk68;        // 68
    std::uint32_t    unk70;        // 70
    float            unk74[3];     // 74
};
static_assert(offsetof(CombatCoverSearch_814520, unk68) == 0x68, "CombatCoverSearch_814520::unk68 offset");
static_assert(offsetof(CombatCoverSearch_814520, unk74) == 0x74, "CombatCoverSearch_814520::unk74 offset");
