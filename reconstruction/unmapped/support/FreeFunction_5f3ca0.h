// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function5f3ca0, State_5f3ca0, g_state32049c0, g_fn17c8248, Function10d6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function10d6a0(void* a_field);

extern void (*g_fn17c8248)(void* a_lock);
extern void* g_state32049c0;

struct State_5f3ca0
{
    std::uint8_t unk00[0x18];   // 00
    std::uint8_t lock18[0x38];  // 18
    std::uint8_t lock50[0x30];  // 50
    std::uint8_t field80[0x08]; // 80
};
static_assert(offsetof(State_5f3ca0, lock18) == 0x18, "State_5f3ca0::lock18 offset");
static_assert(offsetof(State_5f3ca0, lock50) == 0x50, "State_5f3ca0::lock50 offset");
static_assert(offsetof(State_5f3ca0, field80) == 0x80, "State_5f3ca0::field80 offset");

void Function5f3ca0(State_5f3ca0* a_state);  // compared: 0x5f3ca0
