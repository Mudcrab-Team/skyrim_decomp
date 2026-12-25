// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, hkRefPtr_ae0230.h, hkReferencedObject_b45aa0.h, hkbNodeBase_ae0230.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeBuffer, ClearArray, Block64, unk00, BlockArray, BSBoneGenerator, unk58, unk68, unk78, unkB0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_b45aa0.h"
#include "hkArray_ab2a50.h"
#include "hkRefPtr_ae0230.h"
#include "hkbNodeBase_ae0230.h"

// Gives a buffer back to its allocator.
inline void FreeBuffer(hkMemoryAllocator& a_allocator, void* a_buffer, std::int32_t a_numBytes)
{
    a_allocator.BufFree(a_buffer, a_numBytes);
}

// Empties an array and gives its buffer back.
template <class T>
// Forced, so that every caller gets its own copy.
__forceinline void ClearArray(hkArray<T>& a_array)
{
    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        FreeBuffer(g_containerHeapAllocator, a_array._data, (a_array._capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = static_cast<std::int32_t>(0x80000000);
}
struct Block64
{
    std::uint64_t unk00[8];  // 00
};
struct BlockArray : hkArray<Block64>
{
    ~BlockArray() { ClearArray(*this); }
};
class __declspec(novtable) BSBoneGenerator;
class BSBoneGenerator : public hkbNodeBase
{
public:
    ~BSBoneGenerator();

    BlockArray                   unk58;        // 58
    BlockArray                   unk68;        // 68
    std::uint8_t                 unk78[0x38];  // 78
    hkRefPtr<hkReferencedObject> unkB0;        // B0
};
