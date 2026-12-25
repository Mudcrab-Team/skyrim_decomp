// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1d8e30 (skyrim_shared/forms/TESFile_1d8e30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function17a320, Owner17a320: GUESS(low) STANDIN
// head00, bigEndian: GUESS(low) STANDIN
#pragma once
#include "TESFile_1d8e30.h"

class Owner17a320
{
public:
    bool ReadData(void* a_data, std::uint32_t a_size);
    // Reads a_count dwords and swaps each when the file stores them big-endian.
    bool Function17a320(std::uint32_t* a_words, std::uint32_t a_count);

    std::uint8_t head00[0x2E9];
    std::uint8_t bigEndian;
};
static_assert(offsetof(Owner17a320, bigEndian) == 0x2E9, "endian flag offset");
