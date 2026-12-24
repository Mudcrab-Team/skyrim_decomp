// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function1465f30, State1465f30, Check1465f30: GUESS(low) STANDIN; only what the code uses is declared; Lock_1483e60 and Guard_1483e60 come from FreeFunction_1483e60.h
// a_state, guard, lock, ready, unk00, unkE8, unk2248, unk2250, unk2260, unk2268, unk2280: GUESS(low) STANDIN; placeholder names
#pragma once

#include "FreeFunction_1483e60.h"

#include <cstddef>
#include <cstdint>

// guess: a state object with a lock and three slots that are empty when it is idle.
struct State1465f30
{
    std::uint8_t  unk00[0xE0];    // 0000
    Lock_1483e60  lock;           // 00e0
    std::uint8_t  unkE8[0x2160];  // 00e8
    void*         unk2248;        // 2248
    std::uint64_t unk2250[2];     // 2250
    void*         unk2260;        // 2260
    std::uint64_t unk2268[3];     // 2268
    void*         unk2280;        // 2280
};
static_assert(offsetof(State1465f30, unk2248) == 0x2248, "unk2248 offset");
static_assert(offsetof(State1465f30, unk2280) == 0x2280, "unk2280 offset");

// Not reconstructed here.
bool Check1465f30(State1465f30* a_state);  // 0x1382d00

// Tells whether the state is ready and all three slots are empty.
bool Function1465f30(State1465f30* a_state);
