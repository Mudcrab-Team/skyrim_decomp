// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSNumericIDIndex, GetNumericID: CRASHLOGGER_PDB(59818@2026.10.24)
// cData1, cData2, cData3: SYMBOLS(fo4-pdb)
// NumericIDLookup, LookupNumericID, NumericIDTableHolder, g_numericIDTableHolder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NumericIDLookup {
    std::uint32_t LookupNumericID(std::uint32_t a_id) const;
};

struct NumericIDTableHolder {
    std::uint8_t unk00[0x298];
    NumericIDLookup lookup;
};

static_assert(offsetof(NumericIDTableHolder, lookup) == 0x298,
    "NumericIDTableHolder::lookup offset mismatch");

extern NumericIDTableHolder* g_numericIDTableHolder;

class BGSNumericIDIndex {
public:
    std::uint32_t GetNumericID() const;

    std::uint8_t cData1;
    std::uint8_t cData2;
    std::uint8_t cData3;
};

static_assert(sizeof(BGSNumericIDIndex) == 3, "BGSNumericIDIndex size mismatch");
static_assert(offsetof(BGSNumericIDIndex, cData1) == 0, "BGSNumericIDIndex::cData1 offset mismatch");
static_assert(offsetof(BGSNumericIDIndex, cData2) == 1, "BGSNumericIDIndex::cData2 offset mismatch");
static_assert(offsetof(BGSNumericIDIndex, cData3) == 2, "BGSNumericIDIndex::cData3 offset mismatch");
