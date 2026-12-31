// Source exposure: mixed (the pinned image listing, through SortedItemArray_452e90.h, labelled there).
// Code origin: original; the declarations and the body stand in SortedItemArray_452e90.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x453450 SortedItemArray_452e90::InsertAt
// CI hash: 0x453450 ?InsertAt@?$SortedItemArray_452e90@VObjectListItem@@UItemOrder452e90@@@@QEAA_NIAEBVObjectListItem@@@Z
// Adapted bodies: none; the body stands in SortedItemArray_452e90.h
#include "SortedItemArray_452e90_453450.h"

// Puts a copy of one item at a chosen place of the list. Which of the two orders the list has is a guess; the insertion does not use it.
template bool SortedItemArray_452e90<ObjectListItem, ItemOrder452e90>::InsertAt(std::uint32_t a_index, const ObjectListItem& a_item);
