// Source exposure: mixed (the pinned image listing; community declarations through the included bscore/BSTArray.h; the merged unit BGSMusicSingleTrack_326aa0).
// Code origin: adapted from reconstruction/skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x65fcb0 Function65fcb0
// CI hash: 0x65fcb0 ?Function65fcb0@@YAXPEAV?$BSTArray@UEntry65fcb0@@@@PEBUCompare65fcb0@@II@Z
// Labels: FreeFunction_65fcb0.h.
// Adapted bodies: adapted from reconstruction/skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp.
#include "FreeFunction_65fcb0.h"

// Exchanges two entries of the array.
static inline void SwapElements65fcb0(BSTArray<Entry65fcb0>* a_arr, std::uint32_t a_lhs, std::uint32_t a_rhs)
{
    // An entry moves as one eight-byte word, as the merged sort does with its four-byte elements.
    Entry65fcb0* const data = static_cast<Entry65fcb0*>(a_arr->data);
    auto& lhs = reinterpret_cast<std::uint64_t&>(data[a_lhs]);
    auto& rhs = reinterpret_cast<std::uint64_t&>(data[a_rhs]);
    const std::uint64_t temp = lhs;
    lhs = rhs;
    rhs = temp;
}

// 0x65fcb0
// Quicksorts a slice of the array in place, using its first entry as the pivot.
void Function65fcb0(BSTArray<Entry65fcb0>* a_arr, const Compare65fcb0* a_cmp, std::uint32_t a_low, std::uint32_t a_high)
{
    while (a_low < a_high) {
        std::uint32_t i = a_low;
        std::uint32_t j = a_high;
        const std::uint32_t pivotIdx = a_low;
        const Entry65fcb0* pivot = &static_cast<Entry65fcb0*>(a_arr->data)[pivotIdx];

        while (i < j) {
            while (i < j && !(*a_cmp)(*pivot, static_cast<Entry65fcb0*>(a_arr->data)[j])) {
                --j;
            }
            while (i < j && (*a_cmp)(*pivot, static_cast<Entry65fcb0*>(a_arr->data)[i])) {
                ++i;
            }
            if (i < j) {
                SwapElements65fcb0(a_arr, i, j);
            }
        }

        SwapElements65fcb0(a_arr, pivotIdx, j);

        if (j > 0) {
            Function65fcb0(a_arr, a_cmp, a_low, j - 1);
        }
        if (j >= a_arr->size - 1) {
            break;
        }
        a_low = j + 1;
    }
}
