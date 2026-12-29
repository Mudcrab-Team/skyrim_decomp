// Source exposure: mixed (the pinned image listing; the runtime library's header text for the vector; merged headers).
// Code origin: the vector is the compiler's standard header template; record, texts, allocator base and callees come from merged headers.
// SPDX-License-Identifier: CC0-1.0
// RecordAllocator_1415c90, Records_1415c90, rebind, other, construct, a_object: GUESS(low)
// ReleaseRecord_1415c90, a_record: GUESS(low)
// TextRecord1416050, TextPair13c2660, HookAllocator1382db0, Owner12fad10, Function12fad10: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <new>
#include <vector>

#include "FreeFunction_12fad10.h"
#include "HookAllocator1382db0.h"
#include "TextPair13c2660.h"
#include "TextRecord1416050.h"

// The record is destroyed through the merged Function12fad10; its zero argument keeps the storage.
inline void ReleaseRecord_1415c90(TextRecord1416050* a_record);

inline void ReleaseRecord_1415c90(TextRecord1416050* a_record)
{
    Function12fad10(reinterpret_cast<Owner12fad10*>(a_record), 0);
}

// The hook allocator with the steps that make and destroy a record.
template <class T>
class RecordAllocator_1415c90 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = RecordAllocator_1415c90<U>;
    };

    // An empty record is two empty texts, as the vector step at 0x1416240 builds them.
    void construct(TextRecord1416050* a_object)
    {
        static_assert(sizeof(TextPair13c2660<0x48>) == sizeof(TextRecord1416050), "text pair covers the record");
        ::new (static_cast<void*>(a_object)) TextPair13c2660<0x48>();
    }

    void destroy(TextRecord1416050* a_object)
    {
        if (a_object) {
            ReleaseRecord_1415c90(a_object);
        }
    }
};

using Records_1415c90 = std::vector<TextRecord1416050, RecordAllocator_1415c90<TextRecord1416050>>;
