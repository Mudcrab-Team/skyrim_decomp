// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSNumericIDIndex, SetNumericID: CRASHLOGGER_PDB(59818@2026.10.24)
// cData1, cData2, cData3: SYMBOLS(fo4-pdb)
// NumericIDMap, NumericIDManager, g_numericIDManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NumericIDMap
{
    std::uint32_t GetNumericID(std::uint32_t a_formID);
};

struct NumericIDManager
{
    std::uint64_t unk000[0x53];
    NumericIDMap  idMap;
};
static_assert(offsetof(NumericIDManager, idMap) == 0x298, "NumericIDManager::idMap offset");

extern NumericIDManager* g_numericIDManager;

class BGSNumericIDIndex
{
public:
    std::uint8_t cData1;
    std::uint8_t cData2;
    std::uint8_t cData3;

    // Differs from CrashLogger PDB prototype (takes a 32-bit form ID by value and returns the encoded numeric ID).
    std::uint32_t SetNumericID(std::uint32_t a_formID);
};
static_assert(offsetof(BGSNumericIDIndex, cData1) == 0x0, "BGSNumericIDIndex::cData1 offset");
static_assert(offsetof(BGSNumericIDIndex, cData2) == 0x1, "BGSNumericIDIndex::cData2 offset");
static_assert(offsetof(BGSNumericIDIndex, cData3) == 0x2, "BGSNumericIDIndex::cData3 offset");
static_assert(sizeof(BGSNumericIDIndex) == 0x3, "BGSNumericIDIndex size");
