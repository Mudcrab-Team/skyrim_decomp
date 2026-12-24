// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; skyrim/controls/TESDataHandler_1bb4e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// vi, x, y, bLeft, bRight, bTop, bBottom, bWest, bEast, bNorthBlock, bSouthBlock, pN, pS, pW, pE, pNW, pNE, pSW, pSE, pWorld, sy, ny, i, cellFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESObjectLAND_2aba40::AddTexturePercentAll, AddTexturePercent, TESLandTexture_2aba40, acBlock, asVertIndex, apTexture, afPercent, cellX, cellY, pParentCell, pLoadedData, LandLoadedData_2aba40: GUESS(low)
// TESObjectLAND_2aba40: STANDIN GUESS(low); partial view of TESObjectLAND (skyrim_shared/world/TESObjectLAND.h), which lacks the grid coordinates and both functions; only what the code uses is declared
// TESObjectCELL, TESObjectLAND, GetCellX, GetCellY, GetLand: STANDIN GUESS(low); as declared in skyrim_shared/world/TESObjectCELL_2b9710.h (GetCellX, GetCellY) and skyrim_shared/world/TESObjectCELL_2bcbf0.h (GetLand), which cannot be included together because each defines TESObjectCELL; only what the code uses is declared
// LookUpCell_2aba40, apWorld, aiX, aiY, unk00, unk38, unk41, unk42, unk44, unk48: GUESS(low)
// GetLand_2aba40, apCell: GUESS(low)
// TESWorldSpace, Function1b4b50: from skyrim/controls/TESDataHandler_1bb4e0.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim/controls/TESDataHandler_1bb4e0.h"

struct TESObjectLAND_2aba40;
struct TESLandTexture_2aba40;
class TESObjectLAND;

// What the code uses of LandLoadedData: cellX and cellY; the unknown members only keep the places.
struct LandLoadedData_2aba40
{
    std::uint64_t unk00[2359];  // 00
    int           cellX;        // 49B8
    int           cellY;        // 49BC
};

// Partial view of TESObjectCELL: cellFlags, pWorld and three of its functions; the unknown members only keep the places.
class TESObjectCELL
{
public:
    std::int32_t   GetCellX() const;
    std::int32_t   GetCellY() const;
    TESObjectLAND* GetLand();

    std::uint64_t         unk00[8];   // 00
    std::uint8_t          cellFlags;  // 40
    std::uint8_t          unk41;      // 41
    std::uint16_t         unk42;      // 42
    std::uint32_t         unk44;      // 44
    std::uint64_t         unk48[28];  // 48
    TESWorldSpace*        pWorld;     // 128
};

// Partial view of TESObjectLAND: pParentCell and pLoadedData; the unknown members only keep the places.
struct TESObjectLAND_2aba40
{
    void AddTexturePercent(std::uint8_t acBlock, std::uint16_t asVertIndex, TESLandTexture_2aba40 *apTexture, float afPercent);  // Not reconstructed here; guess: sets one vertex.
    void AddTexturePercentAll(std::uint8_t acBlock, std::uint16_t asVertIndex, TESLandTexture_2aba40 *apTexture, float afPercent);

    std::uint64_t          unk00[6];     // 00
    TESObjectCELL*         pParentCell;  // 30
    std::uint64_t          unk38;        // 38
    LandLoadedData_2aba40* pLoadedData;  // 40
};

// The land of a cell, seen through the view of this unit.
inline TESObjectLAND_2aba40* GetLand_2aba40(TESObjectCELL* apCell)
{
    return reinterpret_cast<TESObjectLAND_2aba40*>(apCell->GetLand());
}

// Looks up the cell of a world space at the given grid coordinates.
inline TESObjectCELL* LookUpCell_2aba40(TESWorldSpace* apWorld, std::int16_t aiX, std::int16_t aiY)
{
    return apWorld->Function1b4b50(aiX, aiY);
}
