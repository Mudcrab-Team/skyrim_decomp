// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entryc25a90, Tablec25a90, GetGroupc25a90, unk00, entries: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entryc25a90
{
    std::uint8_t unk00[0x30];  // 00
};

struct Tablec25a90
{
    std::uint8_t unk00[0x20];  // 00
    Entryc25a90 entries[1];    // 20

    Entryc25a90* GetGroupc25a90(std::int32_t a_group);
};
