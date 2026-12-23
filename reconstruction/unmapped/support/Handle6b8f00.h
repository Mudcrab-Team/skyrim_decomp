// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle6b8f00, value, a_value: GUESS(low) STANDIN; the owner is unknown, and that the function is a constructor is a guess
#pragma once

// Holds one pointer-sized value.
class Handle6b8f00
{
public:
    explicit Handle6b8f00(void* a_value);

    void* value;  // 00
};
static_assert(sizeof(Handle6b8f00) == 0x8, "Handle6b8f00 size");
