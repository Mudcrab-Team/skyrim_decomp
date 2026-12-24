// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMeshShapeSubpart, unk00, unk19, unk1A, unk20, numTriangles, materialBase, unk30, unk34, unk38, unk40, numMaterials, weldingOffset, unk4C: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpMeshShapeSubpart
{
    // A part without materials.
    hkpMeshShapeSubpart() :
        unk19(1)
    {
        unk30 = 0;
        unk40 = 0;
        unk38 = nullptr;
        materialBase = nullptr;
        unk20 = 0;
        numMaterials = 1;
        weldingOffset = -1;
    }

    std::uint8_t unk00[0x19];    // 00
    std::uint8_t unk19;          // 19
    std::uint8_t unk1A[0x6];     // 1A
    std::int32_t unk20;          // 20
    std::int32_t numTriangles;   // 24
    const void*  materialBase;   // 28
    std::int32_t unk30;          // 30
    std::int32_t unk34;          // 34
    const void*  unk38;          // 38
    std::int32_t unk40;          // 40
    std::int32_t numMaterials;   // 44
    std::int32_t weldingOffset;  // 48
    std::int32_t unk4C;          // 4C
};
