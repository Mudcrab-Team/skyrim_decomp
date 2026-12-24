// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/controls/TESDataHandler_1bb4e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// fX, fY, bAltered: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESDataHandler_1bcdd0::AssignToCell, GetCellFromWorldCoord, GetCellFromCellCoord, GetWorldSpace, AddReference, SetAltered, sCellFlags, pWorldSpace, iFormFlags, Location, pObjectReference, apCell, apRef, afX, afY, apWorldSpace, abCreate, fFloorX, iCellX, fFloorY, iCellY, aiX, aiY, pCell, pFound, abFlag, abAltered: GUESS(low); the body is adapted from the file named in the .cpp
// TESDataHandler_1bcdd0: GUESS(low) STANDIN; partial view of TESDataHandler (skyrim/controls/TESDataHandler_1bb4e0.h), which lacks this method
// TESObjectCELL_1bcdd0: GUESS(low) STANDIN; partial view of TESObjectCELL: what the code uses
// TESObjectREFR_1bcdd0: GUESS(low) STANDIN; partial view of TESObjectREFR: what the code uses
// x, y, z, unk00, unk08, unk14, unk42, unk48, Unk_00 to Unk_23, g_pointer31df238, g_pointer31df288: GUESS(low); names chosen here
// NiPoint3_1bcdd0: STANDIN GUESS(low); names chosen here
// TESDataHandler, TESWorldSpace, TESObjectCELL, NewCell, Function1b4b50, g_suppressCellCreation_tls_0x5d8, kEmptyString: from skyrim/controls/TESDataHandler_1bb4e0.h, labelled there
// TESBoundObject: GUESS(low); only declared here
#pragma once

#include "../../skyrim/controls/TESDataHandler_1bb4e0.h"
#include <cstddef>
#include <cstdint>

class TESBoundObject;

// A point of three floats.
struct NiPoint3_1bcdd0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What the code uses of a cell; the unknown members only keep the places.
class TESObjectCELL_1bcdd0
{
public:
    virtual void Unk_00();  // 00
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
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void SetAltered(bool abAltered);  // 24, guess: marks the cell changed or not

    // Returns the cell's world space, or null when the low bit of the cell flags is set.
    TESWorldSpace* GetWorldSpace() const
    {
        return (sCellFlags & 1) ? 0 : pWorldSpace;
    }
    // Not reconstructed here; guess: puts the reference into the cell.
    void AddReference(class TESObjectREFR_1bcdd0* apRef, bool abFlag);

    std::uint64_t unk08;          // 08
    std::uint32_t iFormFlags;     // 10
    std::uint8_t  unk14[0x2C];    // 14
    std::uint16_t sCellFlags;     // 40
    std::uint8_t  unk42[0xE6];    // 42
    TESWorldSpace* pWorldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL_1bcdd0, sCellFlags) == 0x40, "TESObjectCELL_1bcdd0::sCellFlags offset");
static_assert(offsetof(TESObjectCELL_1bcdd0, pWorldSpace) == 0x128, "TESObjectCELL_1bcdd0::pWorldSpace offset");

// What the code uses of a reference; the unknown members only keep the places.
class TESObjectREFR_1bcdd0
{
public:
    std::uint8_t    unk00[0x40];       // 00
    TESBoundObject* pObjectReference;  // 40
    std::uint8_t    unk48[0xC];        // 48
    NiPoint3_1bcdd0 Location;          // 54
};
static_assert(offsetof(TESObjectREFR_1bcdd0, pObjectReference) == 0x40, "TESObjectREFR_1bcdd0::pObjectReference offset");
static_assert(offsetof(TESObjectREFR_1bcdd0, Location) == 0x54, "TESObjectREFR_1bcdd0::Location offset");

// The data handler with the cell lookup by position.
class TESDataHandler_1bcdd0 : public TESDataHandler
{
public:
    // Returns the world space's cell at the coordinates, or a new one when it has none, creation is asked for and the
    // thread does not suppress it; null without a world space.
    TESObjectCELL* GetCellFromCellCoord(int aiX, int aiY, TESWorldSpace* apWorldSpace, bool abCreate)
    {
        TESObjectCELL* pCell = 0;
        if (apWorldSpace) {
            TESObjectCELL* pFound = apWorldSpace->Function1b4b50(aiX, aiY);
            if (pFound) {
                pCell = pFound;
            } else if (!g_suppressCellCreation_tls_0x5d8 && abCreate) {
                pCell = NewCell(kEmptyString, aiX, aiY, apWorldSpace);
            }
        }
        return pCell;
    }
    // Turns a position into cell coordinates, 4096 units to a cell, and looks that cell up.
    TESObjectCELL* GetCellFromWorldCoord(float afX, float afY, TESWorldSpace* apWorldSpace, bool abCreate)
    {
        float fFloorX = (float)(int)afX;
        int iCellX = (int)(afX - fFloorX >= 0.0f ? fFloorX : fFloorX - 1.0f) >> 12;
        float fFloorY = (float)(int)afY;
        int iCellY = (int)(afY - fFloorY >= 0.0f ? fFloorY : fFloorY - 1.0f) >> 12;
        return GetCellFromCellCoord(iCellX, iCellY, apWorldSpace, abCreate);
    }
    bool AssignToCell(TESObjectCELL_1bcdd0* apCell, TESObjectREFR_1bcdd0* apRef);
};

extern TESBoundObject* g_pointer31df238;  // not yet defined in this repository
extern TESBoundObject* g_pointer31df288;  // not yet defined in this repository
