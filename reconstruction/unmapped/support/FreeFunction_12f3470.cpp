// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing); the merged std/SortRecordOrder12f3b70.h; the declarations of the included bscore/BSString_10d710.h, labelled there.
// Code origin: original reconstruction from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12f3470 std::_Partition_by_median_guess_unchecked<>
// Adapted bodies: none here; the header names the one it adapts
#include "FreeFunction_12f3470.h"

// Splits a range of records around a middle one; the sort over the same records at 0x12f3b70 calls it.
template std::pair<SortRecord_12f3470*, SortRecord_12f3470*>
std::_Partition_by_median_guess_unchecked<SortRecord_12f3470*, SortRecordOrder_12f3470>(SortRecord_12f3470*, SortRecord_12f3470*, SortRecordOrder_12f3470);
