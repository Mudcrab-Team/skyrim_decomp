// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; names from skyrim/ai/combat/Ownerb4a980.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; SetWeldingInfo is declared after CommonLibSSE-NG.
// hkpTriSampledHeightFieldCollection: EXE_RTTI STANDIN; partial view, its base by the type information, hkpShapeCollection, is left out
// hkpShapeCollection::SetWeldingInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name and the parameter types that slot 0C has in the base class
// HeightFieldb4a820, samplesPerRow, unk00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, a_triangleKey, a_info, unk38, weldingInfo, kRowShift, kColumnShift, kColumnMask, kTriangleMask, field, row, column, triangle, cell: GUESS(low)
// Ownerb4a980, Functionb4a980: from skyrim/ai/combat/Ownerb4a980.h, labelled there; the part of the collection up to the pointer to its height field
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/Ownerb4a980.h"

// guess: the height field that the collection makes its triangles from.
struct HeightFieldb4a820
{
    std::uint64_t unk00[4];       // 00, only keeps the offsets
    std::int32_t  samplesPerRow;  // 20; a row has one cell less than samples
};
static_assert(offsetof(HeightFieldb4a820, samplesPerRow) == 0x20, "HeightFieldb4a820::samplesPerRow offset");

// guess: the parts of a key: the row of a cell, its column, and which of the cell's two triangles is meant.
constexpr std::uint32_t kRowShift = 16;
constexpr std::uint32_t kColumnShift = 1;
constexpr std::uint32_t kColumnMask = 0x7FFF;
constexpr std::uint32_t kTriangleMask = 0x1;

class hkpTriSampledHeightFieldCollection : public Ownerb4a980
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    // Stores a_info for the triangle that a_triangleKey names. The entries follow the cells row by row, two for each cell.
    virtual void SetWeldingInfo(std::uint32_t a_triangleKey, std::int16_t a_info);  // 0C, compared: 0xb4a820

    std::uint64_t unk38;        // 38, only keeps the offset
    std::int16_t* weldingInfo;  // 40
};
static_assert(offsetof(hkpTriSampledHeightFieldCollection, weldingInfo) == 0x40, "hkpTriSampledHeightFieldCollection::weldingInfo offset");
