// Source exposure: mixed (the pinned image listing; community declarations through the included bscore/BSTArray.h; the merged unit BGSMusicSingleTrack_326aa0).
// Code origin: adapted from reconstruction/skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry65fcb0, Entry65fcb0::key, Entry65fcb0::value, Compare65fcb0, Function65fcb0, a_arr, a_cmp, a_low, a_high, SwapElements65fcb0, a_lhs, a_rhs: GUESS(low)
// BSTArray, size: from bscore/BSTArray.h, labelled there
// data, lhs, rhs, temp, i, j, pivotIdx, pivot: GUESS(low); locals of the unit
#pragma once

#include "../../bscore/BSTArray.h"

#include <cstdint>

// An element of the sorted array: the number it is ordered by and what travels with it.
struct Entry65fcb0
{
    float         key;    // 00
    std::uint32_t value;  // 04
};
static_assert(sizeof(Entry65fcb0) == 0x8, "Entry65fcb0 size");

// Orders two entries by their keys, largest first.
struct Compare65fcb0
{
    // Whether the first entry does not come after the second.
    bool operator()(const Entry65fcb0& a_lhs, const Entry65fcb0& a_rhs) const { return a_lhs.key >= a_rhs.key; }
};

void Function65fcb0(BSTArray<Entry65fcb0>* a_arr, const Compare65fcb0* a_cmp, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x65fcb0
