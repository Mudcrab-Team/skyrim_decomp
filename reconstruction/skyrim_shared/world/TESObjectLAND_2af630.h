// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND: EXE_RTTI
// TESObjectLAND::parentCell, TESObjectLAND::loadedData, LoadedLandData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::GetVertexPosition, TESObjectLAND::GetCellX, TESObjectLAND::GetCellY, LoadedLandData::cellX, LoadedLandData::cellY, unk0000, unk00, unk38: GUESS(low)
// LoadedLandData: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/NiPoint3_1a18a0.h"
#include "TESObjectCELL_2b9710.h"

// The merged views of this data have no cell coordinates.
struct LoadedLandData
{
    std::uint8_t unk0000[0x49B8];  // 0000
    std::int32_t cellX;            // 49B8
    std::int32_t cellY;            // 49BC
};
static_assert(offsetof(LoadedLandData, cellX) == 0x49B8, "LoadedLandData::cellX offset");
static_assert(offsetof(LoadedLandData, cellY) == 0x49BC, "LoadedLandData::cellY offset");

class TESObjectLAND
{
public:
    void GetVertexPosition(std::int32_t a_quad, std::uint32_t a_vertex, const std::int32_t* a_cellX, const std::int32_t* a_cellY, NiPoint3& a_position) const;  // compared: 0x2af630

    // Returns the column of the cell this land belongs to, or 0 without one.
    std::int32_t GetCellX() const { return loadedData ? loadedData->cellX : parentCell ? parentCell->GetCellX() : 0; }

    // Returns the row of the cell this land belongs to, or 0 without one.
    std::int32_t GetCellY() const { return loadedData ? loadedData->cellY : parentCell ? parentCell->GetCellY() : 0; }

    std::uint8_t    unk00[0x30];  // 00
    TESObjectCELL*  parentCell;   // 30
    void*           unk38;        // 38
    LoadedLandData* loadedData;   // 40
};
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "TESObjectLAND::parentCell offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
