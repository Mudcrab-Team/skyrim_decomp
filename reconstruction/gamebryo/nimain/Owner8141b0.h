// Source exposure: binary-analysis (names are guesses; layout read from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below Stamped as a twin of matched 0xeeb4f0 (gamebryo/nimain/BSDynamicTriShape_eeb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// RefCounted: GUESS(low)
// Function8141b0, Owner8141b0: GUESS(low) STANDIN
// unk68, unk70, unk74, unk78, unk7C: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

#include "BSDynamicTriShape_eeb4f0.h"

// The class keeps the placeholder name of the unit.
class Owner8141b0
{
public:
    void Function8141b0();

    std::uint8_t pad00[0x60];  // 0x00
    RefCounted* object;  // 0x60
    std::uint8_t unk68[0x8];  // 0x68
    std::uint32_t unk70;      // 0x70, the combat goal policies give a goal position when it is 0x10
    float unk74;              // 0x74, unk74 to unk7C: that position
    float unk78;              // 0x78
    float unk7C;              // 0x7C
};
static_assert(offsetof(Owner8141b0, unk74) == 0x74, "Owner8141b0 unk74 offset");

