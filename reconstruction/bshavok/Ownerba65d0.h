// Source exposure: mixed (community headers through the included headers; the pinned image listing).
// Code origin: original; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Baseba65d0, Ownerba65d0, Assign, unk00, unk68: GUESS(low); the class is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// The part that the base class copies.
class Baseba65d0
{
public:
    void Assign(const Baseba65d0& a_other);  // callee at 0xb7ab70

    std::uint8_t unk00[0x68];  // 00, not read here
};

class Ownerba65d0 : public Baseba65d0
{
public:
    // Makes this object equal to another one.
    void Assign(const Ownerba65d0& a_other);

    hkArray<void*> unk68;  // 68
};
static_assert(offsetof(Ownerba65d0, unk68) == 0x68, "Ownerba65d0::unk68 offset");
