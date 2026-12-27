// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; the base classes and the member types are those of the merged BSIStateManagerModifier_bb2a90.h.
// SPDX-License-Identifier: CC0-1.0
// BSLookAtModifier: EXE_RTTI
// BoneData_bbac30, bones, eyeBones, target, unk50, unk78, unk00: GUESS(low)
// hkbModifier_bb2a90, OwnedArraybb2a90, ClearedReferencebb2a90: from the included header, labelled there
#pragma once

#include "bshavok/BSIStateManagerModifier_bb2a90.h"

#include <cstddef>
#include <cstdint>

// An element of the two arrays; only its size is known.
struct BoneData_bbac30
{
    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(BoneData_bbac30) == 0x40, "the size the arrays give back for an element");

// Turns the head and the eyes to a target; partial view.
class BSLookAtModifier : public hkbModifier_bb2a90
{
public:
    BSLookAtModifier();
    ~BSLookAtModifier() override = default;  // compared: 0xbbac30

    std::uint64_t                     unk50;      // 50
    OwnedArraybb2a90<BoneData_bbac30> bones;      // 58
    OwnedArraybb2a90<BoneData_bbac30> eyeBones;   // 68
    std::uint64_t                     unk78[7];   // 78
    ClearedReferencebb2a90            target;     // B0
};
static_assert(offsetof(BSLookAtModifier, bones) == 0x58, "BSLookAtModifier::bones offset");
static_assert(offsetof(BSLookAtModifier, target) == 0xB0, "BSLookAtModifier::target offset");
