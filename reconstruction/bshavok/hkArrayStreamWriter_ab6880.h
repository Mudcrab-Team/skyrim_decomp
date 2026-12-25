// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there; locations in FNV, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkArrayStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// Whence, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Seek, chars, offset, SetSizeZeroed: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/system/io/writer/array/hkarraystreamwriter.cpp:442 resembles hkArrayStreamWriter::Seek (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: hkArrayStreamWriter (hkStreamWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkArrayStreamWriter : public hkReferencedObject
{
public:
    enum Whence : std::int32_t
    {
        kSet,
        kCurrent,
        kEnd
    };

    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual std::int32_t Seek(std::int32_t a_offset, Whence a_whence);

    hkArray<char>* chars;   // 10
    std::int32_t   offset;  // 18
};

// Sets the count; new places get a zero.
// Forced: the original holds this code in the caller, and with a plain inline helper the compiler
// makes a separate call instead (tested).
__forceinline void SetSizeZeroed(hkArray<char>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, 1);
    }
    char*              next = a_array._data + a_array._size;
    const std::int32_t numNew = a_size - a_array._size;
    for (std::int32_t i = 0; i < numNew; i++) {
        next[i] = 0;
    }
    a_array._size = a_size;
}
