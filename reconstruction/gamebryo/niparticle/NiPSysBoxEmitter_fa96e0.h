// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community headers, symbol tables and sibling source through NiNode_ee1330.h).
// Code origin: original declarations from the pinned image listing; the transform and point types come from the merged header included below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoxEmitter_fa96e0: STANDIN EXE_RTTI
// PlaceParticle_fa96e0, UnitRandom_fa96e0, unk00, width, height, depth: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

#include "gamebryo/nimain/NiNode_ee1330.h"

// A random number from zero to one.
inline float UnitRandom_fa96e0()
{
    return static_cast<float>(std::rand()) * (1.0f / 32767.0f);
}

// A view of the emitter with the box dimensions of the merged NiPSysBoxEmitter_fa96a0.h, whose class does not
// declare this function.
class NiPSysBoxEmitter_fa96e0
{
public:
    void PlaceParticle_fa96e0(const NiTransform& a_transform, NiPoint3& a_position, NiPoint3& a_direction);  // compared: 0xfa96e0

    std::uint8_t unk00[0x78];  // 00
    float width;               // 78
    float height;              // 7C
    float depth;               // 80
};
static_assert(offsetof(NiPSysBoxEmitter_fa96e0, width) == 0x78, "width offset");
static_assert(offsetof(NiPSysBoxEmitter_fa96e0, depth) == 0x80, "depth offset");
