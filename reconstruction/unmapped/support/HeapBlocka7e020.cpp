// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin bssystem/StreamEntryf92100_f92100.cpp (0xf92100); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa7e020 HeapBlocka7e020::`vector deleting destructor'
// CI hash: 0xa7e020 ??_EHeapBlocka7e020@@QEAAPEAXI@Z
// Adapted bodies: the compared body, from its twin 0xf92100 (reconstruction/bssystem/StreamEntryf92100_f92100.cpp).
#include "HeapBlocka7e020.h"

// emission helper, not compared
void DeleteBlocksa7e020(HeapBlocka7e020* a_blocks)
{
    delete[] a_blocks;
}
