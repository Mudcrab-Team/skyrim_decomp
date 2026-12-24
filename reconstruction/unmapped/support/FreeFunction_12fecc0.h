// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function12fecc0, State12fecc0, Key12fecc0, Update12fecc0, Next12fecc0: GUESS(low) STANDIN; only what the code uses is declared; the channel functions and Check_12feeb0 come from FreeFunction_12feeb0.h
// a_state, check, phase, unk0000, unkB964: GUESS(low) STANDIN; placeholder names
#pragma once

#include "FreeFunction_12feeb0.h"

#include <cstddef>
#include <cstdint>

struct State12fecc0
{
    std::uint8_t  unk0000[0xB960];  // 0000
    std::uint32_t phase;            // b960
    std::uint8_t  unkB964[0x1EC4];  // b964
    Check_12feeb0 check;            // d828
};
static_assert(offsetof(State12fecc0, check) == 0xD828, "check offset");

// The key this step reports.
extern const char Key12fecc0[];  // 0x1ae6790

// Not reconstructed here.
void Update12fecc0(State12fecc0* a_state);  // 0x1348180
void Next12fecc0(State12fecc0* a_state);    // 0x1348890

// Processes an inactive channel, then moves on to phase five when ready.
void Function12fecc0(State12fecc0* a_state);
