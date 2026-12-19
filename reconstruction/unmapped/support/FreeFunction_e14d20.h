// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione14d20, Functione14d20Inner, Functione14d20State, handle, unk08, count, inner: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functione14d20Inner {
    void* handle;
    std::uint8_t unk08[0x4];
    volatile std::uint32_t count;  // volatile: the lock count is shared between threads; the target loads, increments and stores it separately
};
static_assert(offsetof(Functione14d20Inner, count) == 0xC, "count sits at 0xC");

struct Functione14d20State {
    std::uint8_t unk00[0x8];
    Functione14d20Inner* inner;
};
static_assert(offsetof(Functione14d20State, inner) == 0x8, "inner sits at 0x8");

// Attempts a zero-timeout wait on inner->handle and increments count on success.
bool Functione14d20(Functione14d20State* self);  // compared: 0xe14d20
