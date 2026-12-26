// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// text, NameArray, _data, _size, _capacityAndFlags, hkbNameRegistry, Add, Find, names, numUnk: GUESS(low); offsets and sizes are from the listing
// hkStringPtr: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkReferencedObject_aac9a0.h"

struct hkStringPtr
{
    explicit hkStringPtr(const char* a_text);  // callee at 0xaa76e0
    hkStringPtr(const hkStringPtr& a_rhs);         // callee at 0xaa7740
    ~hkStringPtr();                            // callee at 0xaa77d0
    const char* text;  // 00
};
struct NameArray
{
    hkStringPtr*     _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
class hkbNameRegistry
{
public:
    void         Add(const char* a_name);
    std::int32_t Find(const char* a_name) const;  // callee at 0xb1d280
    NameArray*   names;   // 00
    std::int32_t numUnk;  // 08
};
