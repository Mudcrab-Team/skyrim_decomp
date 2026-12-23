// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner14a3350, Function14a3350, Callee14a37d0, Callee14a28c0, BitCursor14a3350, StepFunction14a28c0, ptr, bit, unk00, start, a_target, a_cursor, a_step, base, cursor, count, Position, a_base, ok: GUESS(low) STANDIN; Owner14a3350 is a partial view with only what the code uses, the others are placeholders
#pragma once

#include <cstdint>

// guess: a position in a byte buffer, given as a byte pointer and a bit count on top of it.
struct BitCursor14a3350
{
    std::uint8_t* ptr;   // 00
    std::uint64_t bit;   // 08

    // guess: the position in bits counted from the given start of the buffer, as a 32 bit number.
    std::uint32_t Position(const std::uint8_t* a_base) const
    {
        return static_cast<std::uint32_t>(bit + (ptr - a_base) * 8);
    }
};

// guess: the kind of function that the callee gets as its step.
using StepFunction14a28c0 = void (*)();

class Owner14a3350
{
public:
    // guess: starts a cursor at the start of the buffer and calls the callee with it, counting the calls, until the cursor's position in bits reaches the target. Returns the number of calls when the callee never failed and the position equals the target exactly; returns -1 when the callee fails or the position passes the target.
    std::int32_t Function14a3350(std::uint32_t a_target);

    // Not reconstructed here; guess: moves the cursor on by one step done by the given function and says whether that worked.
    bool Callee14a37d0(BitCursor14a3350* a_cursor, StepFunction14a28c0 a_step);

    // Not reconstructed here; guess: the step function that the callee is given.
    static void Callee14a28c0();

    std::uint64_t unk00;     // 00
    std::uint8_t* start;     // 08
};
