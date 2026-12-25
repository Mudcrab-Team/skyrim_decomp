// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray_ab2a50.h, hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpListShape: EXE_RTTI
// Shape, unk10, unk20, SetChildren, unk00, unk24, children: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_b45aa0.h"
#include "hkArray_ab2a50.h"

class Shape : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x10];  // 10
    std::int32_t unk20;        // 20
};
class hkpListShape
{
public:
    void SetChildren(Shape* const* a_children, std::int32_t a_count);

    std::uint8_t    unk00[0x20];  // 00
    std::int32_t    unk20;        // 20
    std::uint8_t    unk24[0x44];  // 24
    hkArray<Shape*> children;     // 68
};
