// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSNavmeshSearch_4f13f0, BSNavmeshSearch_4f13f0::Search, Run_11ff790, unk000, unk1d8, unk1e0, unk1e8: GUESS(low) STANDIN
// SearchScratch_4f13f0, unk000: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Temporary working state built for one search.
struct SearchScratch_4f13f0
{
    SearchScratch_4f13f0(void* a_first, void* a_third, void* a_second);
    ~SearchScratch_4f13f0();

    std::uint8_t unk000[0x1C0];  // 000
};

// A partial view of the navmesh search.
struct BSNavmeshSearch_4f13f0
{
    bool Search(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4);  // compared: 0x4f13f0
    bool Run_11ff790(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, SearchScratch_4f13f0* a_scratch);

    std::uint8_t unk000[0x1D8];  // 000
    void* unk1d8;                // 1D8
    void* unk1e0;                // 1E0
    void* unk1e8;                // 1E8
};
