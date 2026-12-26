// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6101c0 Function6101c0
// Adapted bodies: none
// Function6101c0, Table_6101c0, g_table_6101c0, Helper_eb0f90, Helper_eb1100: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Table_6101c0
{
    std::uint8_t unk_00[0x8];
    void** entries_08;
    std::uint8_t unk_10[0x8];
    std::uint32_t count_18;
};

extern Table_6101c0* g_table_6101c0;
extern void Helper_eb0f90(void** out);
extern void Helper_eb1100(void** out);

bool Function6101c0(void* unused1, void* unused2);
