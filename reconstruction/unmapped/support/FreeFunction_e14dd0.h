// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione14dd0, Functione14dd0Inner, Functione14dd0State, handle, unk08, count, inner: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functione14dd0Inner {
    void* handle;
    std::uint8_t unk08[0x4];
    volatile std::uint32_t count;  // volatile: the lock count is shared between threads; the target loads, increments and stores it separately
};
static_assert(offsetof(Functione14dd0Inner, count) == 0xC, "count sits at 0xC");

struct Functione14dd0State {
    std::uint8_t unk00[0x20];
    Functione14dd0Inner* inner;
};
static_assert(offsetof(Functione14dd0State, inner) == 0x20, "inner sits at 0x20");

// Attempts a zero-timeout wait on inner->handle and increments count on success.
bool Functione14dd0(Functione14dd0State* self);  // compared: 0xe14dd0
