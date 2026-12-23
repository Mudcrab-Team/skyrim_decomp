// Source exposure: mixed (the pinned image listing; the image's run-time type information; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names; names from the 2013 linker map).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab6750 hkArrayStreamWriter::Functionab6750
// CI hash: 0xab6750 ?Functionab6750@hkArrayStreamWriter@@UEAAXXZ
// Adapted bodies: none.
#include "hkArrayStreamWriter_ab6750.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// guess: empties the text buffer and sets unk18 to 0, grows the buffer if it has no room for one
// character, and puts a terminating zero at its start.
void hkArrayStreamWriter::Functionab6750()
{
    buffer->_size = 0;
    unk18 = 0;
    hkArray<char>& array = *buffer;
    std::int32_t needed = array._size + 1;
    const std::int32_t capacity = array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < needed) {
        if (needed < capacity * 2) {
            needed = capacity * 2;
        }
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &array, needed, sizeof(char));
    }
    buffer->_data[buffer->_size] = 0;
}
