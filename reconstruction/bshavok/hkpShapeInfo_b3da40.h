// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShapeInfo: EXE_RTTI STANDIN; only what these functions need is declared
// Transform64, unk00, shape, unk18, childShapeNames, childTransforms: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct Transform64
{
    std::uint8_t unk00[0x40];  // 00
};

class hkpShapeInfo : public hkReferencedObject
{
public:
    ~hkpShapeInfo() override;

    hkRefPtr<hkReferencedObject> shape;            // 10
    std::uint8_t                 unk18[0x8];       // 18
    hkArray<hkStringPtr>         childShapeNames;  // 20
    hkArray<Transform64>         childTransforms;  // 30
};
