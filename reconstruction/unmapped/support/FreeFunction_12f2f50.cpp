// Source exposure: mixed (the pinned image listing; the declarations of the included std/SortRecordOrder12f3b70.h and bscore/BSString_10d710.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original explicit instantiation of the compiler's standard header template using the merged std/SortRecordOrder12f3b70.h.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12f2f50 std::_Insertion_sort_unchecked<>
// CI hash: 0x12f2f50 ??$_Insertion_sort_unchecked@PEAUSortRecord12f3b70@@USortRecordOrder_12f2f50@@@std@@YAPEAUSortRecord12f3b70@@PEAU1@QEAU1@USortRecordOrder_12f2f50@@@Z
#include "FreeFunction_12f2f50.h"

// Sorts a small range of records in place with insertion sort.
template SortRecord12f3b70* std::_Insertion_sort_unchecked<SortRecord12f3b70*, SortRecordOrder_12f2f50>(
    SortRecord12f3b70*, SortRecord12f3b70* const, SortRecordOrder_12f2f50);
