// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm: EXE_RTTI
// TESForm::AddChange, TESForm::RemoveChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the in-tree declarations/TESForm.h
// TESObjectCELL::Function2be610, TESObjectCELL::unk20, TESObjectCELL::cellFlagWord, TESObjectCELL::unk41, TESObjectCELL::unk48, TESObjectCELL::unk50, TESObjectCELL::coords, CellLock2be610, CellLock2be610::Function169820, CellLock2be610::unk00, CellCoords2be610, CellCoords2be610::x, CellCoords2be610::y, Settings3223e18, Settings3223e18::unk00, Settings3223e18::flags340, g_settings3223e18, kLoaded, kChangeA, kChangeB, kChangeC, kChangeD, kChangeE, kInteriorFlag, TestBit, word, bit, attachMode, force, kBias, kSpan: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm.h"

struct Settings3223e18
{
    // 000
    std::uint8_t unk00[0x340];
    // 340
    std::uint32_t flags340;
};

extern Settings3223e18* g_settings3223e18;

struct CellLock2be610
{
    void Function169820();

    // 00
    std::uint8_t unk00[0x8];
};

struct CellCoords2be610
{
    // 00
    std::int32_t x;
    // 04
    std::int32_t y;
};

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint32_t kLoaded = 1;
    static constexpr std::uint32_t kChangeA = 0x40000000;
    static constexpr std::uint32_t kChangeB = 0x70000000;
    static constexpr std::uint32_t kChangeC = 0x20000000;
    static constexpr std::uint32_t kChangeD = 0x10000000;
    static constexpr std::uint8_t  kInteriorFlag = 1;

    // Bit number bit of the word, read by value.
    static bool TestBit(std::uint32_t word, std::uint32_t bit) { return ((word >> bit) & 1u) != 0; }

    // Marks one of the cell's change flags: with attachMode clear the group 0x70000000 is removed, otherwise 0x40000000 is added and, for a cell that is not an interior, one of two further change groups depending on whether its grid coordinates stay within -128 to 127.
    void Function2be610(std::uint32_t attachMode, bool force);

    // 20
    std::uint8_t unk20[0x20];
    // 40
    std::uint8_t cellFlagWord;
    // 41
    std::uint8_t unk41[0x7];
    // 48
    CellLock2be610 unk48;
    // 50
    std::uint8_t unk50[0x18];
    // 68
    CellCoords2be610* coords;
};
static_assert(0x68 == offsetof(TESObjectCELL, coords), "coordinate pointer offset");
