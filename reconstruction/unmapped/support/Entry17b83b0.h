// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b83b0, unk00, unk10, g_unk3356180: GUESS(low) STANDIN; what the entries hold is unknown, and how they are constructed is not shown
// Part17b83b0: GUESS(low) STANDIN; Function_10d6a0.h declares the destructor on a class without the second member
#pragma once
#include <cstdint>

// A member with its own destructor.
struct Part17b83b0
{
    ~Part17b83b0();  // external: 0x10d6a0

    void* unk00;          // 00
    std::uint64_t unk08;  // 08
};

struct Entry17b83b0
{
    Part17b83b0 unk00;  // 00
    Part17b83b0 unk10;  // 10
};
