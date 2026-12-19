// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL, gridCells, exteriorBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::UnloadCell: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1a6dd0, GridCellArray::Function227aa0, iTempExteriorBufferSize, dataHandler, a_cell, a_unload: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

// Guess: how many exterior cells the buffer keeps.
extern std::uint32_t iTempExteriorBufferSize;

class GridCellArray
{
public:
    void Function227aa0(TESObjectCELL* a_cell);
};

class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);
};

extern TESDataHandler* dataHandler;

class TES
{
public:
    // Guess: drops one cell from the exterior buffer, optionally unloading it.
    void Function1a6dd0(TESObjectCELL* a_cell, bool a_unload);

    std::uint8_t unknown00[0x78];
    GridCellArray* gridCells;         // 078
    std::uint8_t unknown80[0x50];
    TESObjectCELL** exteriorBuffer;   // 0D0
};
static_assert(0x78 == offsetof(TES, gridCells), "TES grid cells offset");
static_assert(0xD0 == offsetof(TES, exteriorBuffer), "TES exterior buffer offset");
