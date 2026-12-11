// Source exposure: mixed (community declarations; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArrayUtil, hkArrayUtil::_reserve, hkArrayUtil::_reserveMore: SYMBOLS(tesv-2013-map)
// hkArray, _data, _size, _capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray::kCapacityMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkArrayUtil repeats the constant of that name and value
// a_allocator, a_array, a_numElements, a_elementSize: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkMemoryAllocator_aaa830.h"

// Out-of-line growth for Havok arrays of any element type: the caller passes the
// element size, and the array itself as an untyped pointer.
class hkArrayUtil
{
public:
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    static void _reserve(hkMemoryAllocator& a_allocator, void* a_array, int a_numElements, int a_elementSize);  // compared: 0xaa36f0
    static void _reserveMore(hkMemoryAllocator& a_allocator, void* a_array, int a_elementSize);                            // compared: 0xaa3780
};
