// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: written as a twin of the merged 0xc68b00 (unmapped/support/Ownerc68b00_c68b00); the arrays, their elements and the last call differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerbfb450, Functionbfb450, Functionbfb0e0, unk00, transforms, floats, kNotOwned, Elementbfb450, ClearAndDeallocate, a_array: GUESS(low) STANDIN; the owner class is not established
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// An element of which only the size is known.
struct Elementbfb450
{
    float unk00[12];  // 00
};
static_assert(sizeof(Elementbfb450) == 0x30, "element size");

// A partial view of the class that owns the function.
class Ownerbfb450
{
public:
    void Functionbfb0e0();  // callee at 0xbfb0e0, declared only
    void Functionbfb450();  // compared: 0xbfb450

    // The capacity word has this bit set when the storage is not owned by the array.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);

    std::uint64_t          unk00[7];    // 00
    hkArray<Elementbfb450> transforms;  // 38
    hkArray<float>         floats;      // 48
};
static_assert(offsetof(Ownerbfb450, transforms) == 0x38, "first array offset");
static_assert(offsetof(Ownerbfb450, floats) == 0x48, "second array offset");
