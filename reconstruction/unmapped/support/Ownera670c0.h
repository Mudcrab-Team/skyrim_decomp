// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownera670c0, Ownera670c0::Start, unk00, state: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Ownera670c0
{
    // Raises the state from 0 to 1.
    void Start();  // compared: 0xa670c0

    std::uint8_t unk00[0x29];  // 00
    std::uint8_t state;        // 29
};
static_assert(offsetof(Ownera670c0, state) == 0x29, "state offset");
