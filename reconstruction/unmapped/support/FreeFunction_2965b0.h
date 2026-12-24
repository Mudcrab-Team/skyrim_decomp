// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function2965b0, Owner2965b0, Part2965b0, g_owner31a5730: GUESS(low) STANDIN; nine parts of the same kind
// unk00, unk000, unk040, unk080, unk0C0, unk100, unk140, unk180, unk1C0, unk200: GUESS(low)
#pragma once

#include <cstdint>

struct Part2965b0
{
    ~Part2965b0();  // callee at 0x295ce0

    std::uint64_t unk00[8];  // 00
};

struct Owner2965b0
{
    Part2965b0 unk000;  // 000
    Part2965b0 unk040;  // 040
    Part2965b0 unk080;  // 080
    Part2965b0 unk0C0;  // 0c0
    Part2965b0 unk100;  // 100
    Part2965b0 unk140;  // 140
    Part2965b0 unk180;  // 180
    Part2965b0 unk1C0;  // 1c0
    Part2965b0 unk200;  // 200
};
static_assert(sizeof(Owner2965b0) == 0x240, "Owner2965b0 size");

extern Owner2965b0* g_owner31a5730;

// Deletes the shared owner.
void Function2965b0();
