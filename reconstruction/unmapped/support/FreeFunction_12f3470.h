// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing); the merged std/SortRecordOrder12f3b70.h; the declarations of the included bscore/BSString_10d710.h, labelled there.
// Code origin: original reconstruction from the pinned image listing; the record and its order follow the merged std/SortRecordOrder12f3b70.h (this project, CC0-1.0).
// Adapted bodies: SortRecordOrder_12f3470::operator(), from SortRecordOrder12f3b70::operator() of the merged std/SortRecordOrder12f3b70.h
// _Partition_by_median_guess_unchecked: OBSERVED; MSVC standard library template
// SortRecord_12f3470, SortRecordOrder_12f3470, unk00, unk08, unk10, unk20, unk28, unk30, number, first, second, a_left, a_right, a_other: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <utility>

#include "bscore/BSString_10d710.h"

// One record of the sorted range.
struct SortRecord_12f3470
{
    SortRecord_12f3470(SortRecord_12f3470&& a_other);             // callee at 0x12f4160
    SortRecord_12f3470& operator=(SortRecord_12f3470&& a_other);  // callee at 0x12f42f0

    std::uint64_t unk00;   // 00
    bool          unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t number;  // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint32_t unk30;   // 30
    BSString      first;   // 38
    BSString      second;  // 48
};
static_assert(offsetof(SortRecord_12f3470, number) == 0x18, "SortRecord_12f3470::number offset");
static_assert(offsetof(SortRecord_12f3470, second) == 0x48, "SortRecord_12f3470::second offset");
static_assert(sizeof(SortRecord_12f3470) == 0x58, "SortRecord_12f3470 size");

// Orders the records by their number; a record whose number is zero goes to the end.
struct SortRecordOrder_12f3470
{
    // Whether a_left comes before a_right.
    bool operator()(const SortRecord_12f3470& a_left, const SortRecord_12f3470& a_right) const
    {
        return (a_left.number ? a_left.number : UINT64_MAX) < (a_right.number ? a_right.number : UINT64_MAX);
    }
};

namespace std {

// noinline: target calls this instantiation out of line at 0x12f3470 (bound by compare)
extern template pair<SortRecord_12f3470*, SortRecord_12f3470*> _Partition_by_median_guess_unchecked(SortRecord_12f3470*, SortRecord_12f3470*, SortRecordOrder_12f3470);  // compared: 0x12f3470

}  // namespace std
