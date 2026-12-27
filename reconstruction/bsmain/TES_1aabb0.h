// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and from the included headers; the pinned image listing).
// Code origin: adapted from the sibling body cited in the .cpp; the declarations follow the merged headers named below and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TES, TESObjectCELL, TESObjectLAND, TESWorldSpace, GridCellArray: from the included headers, labelled there
// BGSLocation, LoadLocation: from skyrim_shared/world/BGSLocation_29a0d0.h, labelled there
// TESDataHandler, CreateCellAt: from skyrim/controls/TESDataHandler_1bb4e0.h, labelled there
// BGSAutoWater, Function5210d0: from ExteriorCellLoader_2a1790.h, labelled there
// g_dataHandler219ded8, g_emptyText1b58020: as merged headers name them; g_autoWater21a05e0, g_autoWaterEnabled20b3730, kText_17f40d0: GUESS(low)
// world, create, flag: GUESS(low); names chosen here
#pragma once

#include "bsmain/TES_1a02d0.h"
#include "skyrim_shared/world/GridCellArray_227190.h"

// A place of the game's world. Partial view: only the member that is called here.
class BGSLocation
{
public:
    void LoadLocation();  // external: 0x29a0d0
};

// The owner of all forms. Partial view: only the member that is called here.
class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAt(std::int32_t x, std::int32_t y, TESWorldSpace* world, bool create);  // external: 0x1bb4e0
};

// Makes the water of cells. Partial view: only the member that is called here.
class BGSAutoWater
{
public:
    void Function5210d0(TESObjectCELL* cell, bool flag);  // external: 0x5210d0
};

extern const char     kText_17f40d0[];
extern const char     g_emptyText1b58020[];
extern TESDataHandler* g_dataHandler219ded8;
extern BGSAutoWater*   g_autoWater21a05e0;
extern bool            g_autoWaterEnabled20b3730;  // the meaning is a guess
