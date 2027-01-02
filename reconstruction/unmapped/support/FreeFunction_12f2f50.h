// Source exposure: mixed (the pinned image listing; the declarations of the included std/SortRecordOrder12f3b70.h and bscore/BSString_10d710.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original explicit instantiation of the compiler's standard header template using the merged std/SortRecordOrder12f3b70.h.
// SortRecord12f3b70, SortRecordDetail12f3b70: from std/SortRecordOrder12f3b70.h, labelled there
// BSString: from bscore/BSString_10d710.h, labelled there
// LessRecord_12f2f50, SortRecordOrder_12f2f50, a_left, a_right: GUESS(low) STANDIN
#pragma once

#include "std/SortRecordOrder12f3b70.h"

// Compares two records by their key at offset 0x18, placing zero keys at the end.
bool LessRecord_12f2f50(const SortRecord12f3b70& a_left, const SortRecord12f3b70& a_right);

inline bool LessRecord_12f2f50(const SortRecord12f3b70& a_left, const SortRecord12f3b70& a_right)
{
    return (a_left.unk18 ? a_left.unk18 : UINT64_MAX) < (a_right.unk18 ? a_right.unk18 : UINT64_MAX);
}

struct SortRecordOrder_12f2f50
{
    bool operator()(const SortRecord12f3b70& a_left, const SortRecord12f3b70& a_right) const
    {
        return LessRecord_12f2f50(a_left, a_right);
    }
};
