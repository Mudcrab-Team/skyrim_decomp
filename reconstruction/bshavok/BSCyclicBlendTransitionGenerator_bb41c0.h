// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbBlenderGenerator.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCyclicBlendTransitionGenerator_bb41c0: EXE_RTTI STANDIN; BSCyclicBlendTransitionGenerator, whose merged declarations have no members at 58, 68 and 7C of these types
// IsValid, unk48, blenderGenerator, unk58, crossBlendEventID, unk5C, freezeEventID, unk6C, blendDuration, a_errorString: GUESS(low); offsets and sizes are from the listing
// GetBlenderGeneratorClass, kFlagParametricBlend, kText_1a03778, kText_1a03798, kText_1a037c0, kText_1a03800, kText_1a03838, kText_1a03878: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBlenderGenerator.h"

// Loops a parametric blender generator by blending the end of its cycle into the start.
class BSCyclicBlendTransitionGenerator_bb41c0 : public hkbGenerator
{
public:
    // Writes why the node cannot be used and answers false, or answers true.
    bool IsValid(hkStringPtr& a_errorString) const;  // compared: 0xbb41c0

    std::uint8_t  unk48[0x8];         // 48
    hkbGenerator* blenderGenerator;   // 50
    std::int32_t  crossBlendEventID;  // 58
    std::uint8_t  unk5C[0xC];         // 5C
    std::int32_t  freezeEventID;      // 68
    std::uint8_t  unk6C[0x10];        // 6C
    float         blendDuration;      // 7C
};
static_assert(offsetof(BSCyclicBlendTransitionGenerator_bb41c0, blenderGenerator) == 0x50, "blenderGenerator offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator_bb41c0, freezeEventID) == 0x68, "freezeEventID offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator_bb41c0, blendDuration) == 0x7C, "blendDuration offset");
