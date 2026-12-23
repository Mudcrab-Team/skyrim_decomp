// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counted17b10b0, Holder17b10b0, unk00, unk08, g_unk3275640: GUESS(low) STANDIN; what the holder refers to is unknown
#pragma once
#include <cstdint>
#include <intrin.h>

struct Counted17b10b0
{
    std::uint64_t unk00;  // 00
    long unk08;           // 08
};

// Gives its reference back without destroying the object.
struct Holder17b10b0
{
    ~Holder17b10b0()
    {
        if (unk00) {
            // The count is shared between threads.
            _InterlockedDecrement(&unk00->unk08);
        }
    }

    Counted17b10b0* unk00;  // 00
};
