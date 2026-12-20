// Source exposure: mixed (community declarations; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// memcpy: CRASHLOGGER_PDB(59818@2026.10.24)
// The CrashLogger PDB calls 0xaa3780 hkThreadMemory::sub_1409C7800, a placeholder. The 2013
// map's _reserveMore(hkMemoryAllocator&, void*, int) agrees with the arguments the body reads.
// 0xaa36f0 hkArrayUtil::_reserve
// CI hash: 0xaa36f0 ?_reserve@hkArrayUtil@@SAXAEAVhkMemoryAllocator@@PEAXHH@Z
// 0xaa3780 hkArrayUtil::_reserveMore
// CI hash: 0xaa3780 ?_reserveMore@hkArrayUtil@@SAXAEAVhkMemoryAllocator@@PEAXH@Z
// Adapted bodies: none
#include "hkArrayUtil.h"

#include <cstring>

// Gives the array room for at least a_numElements elements. An array that owns its buffer
// reallocates it. An array flagged as not owning it (negative capacity word) takes a
// new buffer and copies the live elements. The allocator may round the byte count up,
// so the stored capacity comes from the count it returns, with the flags cleared.
void hkArrayUtil::_reserve(hkMemoryAllocator& a_allocator, void* a_array, int a_numElements, int a_elementSize)
{
    hkArray<void>* self = static_cast<hkArray<void>*>(a_array);
    int numBytes = a_numElements * a_elementSize;
    if (self->_capacityAndFlags >= 0) {
        self->_data = a_allocator.BufRealloc(self->_data, (self->_capacityAndFlags & kCapacityMask) * a_elementSize, numBytes);
    } else {
        void* data = a_allocator.BufAlloc(numBytes);
        std::memcpy(data, self->_data, self->_size * a_elementSize);
        self->_data = data;
    }
    self->_capacityAndFlags = numBytes / a_elementSize;
}

// Doubles the room, counted from the current size; an empty array gets one element.
// The retail function holds the body of _reserve inline. A call to _reserve compiles
// to a tail call here (with or without the inline keyword), so the steps are written out.
void hkArrayUtil::_reserveMore(hkMemoryAllocator& a_allocator, void* a_array, int a_elementSize)
{
    hkArray<void>* self = static_cast<hkArray<void>*>(a_array);
    const int size = self->_size;
    int numElements = size ? size * 2 : 1;
    int numBytes = numElements * a_elementSize;
    if (self->_capacityAndFlags >= 0) {
        self->_data = a_allocator.BufRealloc(self->_data, (self->_capacityAndFlags & kCapacityMask) * a_elementSize, numBytes);
    } else {
        void* data = a_allocator.BufAlloc(numBytes);
        std::memcpy(data, self->_data, self->_size * a_elementSize);
        self->_data = data;
    }
    self->_capacityAndFlags = numBytes / a_elementSize;
}
