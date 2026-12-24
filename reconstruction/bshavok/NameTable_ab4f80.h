// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamePointerMap, ClearAndDeallocate, Destroy, unk00, NameTable, text, names: GUESS(low); offsets and sizes are from the listing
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
    std::uint8_t unk00[0x10];  // 00
};
class __declspec(novtable) NameTable;
class NameTable : public hkReferencedObject
{
public:
    virtual ~NameTable();
    hkArray<char>  text;   // 10
    NamePointerMap names;  // 20
};
