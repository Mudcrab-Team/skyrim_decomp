// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc005d0 ByteWriterc005d0::PadToAlignment
// CI hash: 0xc005d0 ?PadToAlignment@ByteWriterc005d0@@QEAAXH@Z
// Adapted bodies: none.
#include "ByteWriterc005d0.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Sets a_count bytes to one value; the array makes its new elements with it.
inline void FillBytes(std::uint8_t* a_to, std::int32_t a_count, const std::uint8_t& a_value)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_value;
    }
}

// Appends zero bytes until the size of the array is a multiple of a_alignment, a power of two.
void ByteWriterc005d0::PadToAlignment(std::int32_t a_alignment)
{
    const std::int32_t size = buffer._size;
    const std::int32_t paddedSize = (size + (a_alignment - 1)) & ~(a_alignment - 1);
    for (std::int32_t i = size; i < paddedSize; ++i) {
        hkArray<std::uint8_t>& array = buffer;
        if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::uint8_t));
        }
        // The new element is a run of one.
        FillBytes(array._data + array._size, 1, 0);
        ++array._size;
    }
}
