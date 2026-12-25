// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamePointerMap, ClearAndDeallocate, Destroy, NameTable, text, names, table, count, mask: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct NamePointerMap
{
    // Gives the entries back.
    ~NamePointerMap()
    {
        ClearAndDeallocate(g_containerHeapAllocator);
        Destroy();
    }
    void ClearAndDeallocate(hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0
    void Destroy();                                           // callee at 0xaa6510
    void*        table;  // 00
    std::int32_t count;  // 08
    std::int32_t mask;   // 0C
};
class NameTable : public hkReferencedObject
{
public:
    NameTable();
    hkArray<char>  text;   // 10
    NamePointerMap names;  // 20
};
