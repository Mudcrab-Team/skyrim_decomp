// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// LockStatee14e10: STANDIN GUESS(low)
// handle, unk08, count, WaitForSingleObjecte14e10, Functione14e10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::uint32_t __stdcall WaitForSingleObjecte14e10(void* handle, std::uint32_t millis);

struct LockStatee14e10 {
    void*         handle;
    std::uint32_t unk08;
    volatile std::int32_t count;  // volatile: the lock count is shared between threads; the target loads, increments and stores it separately
};
static_assert(offsetof(LockStatee14e10, count) == 0x0C, "count sits at 0x0C");

// Attempts to acquire the handle without blocking and increments count on success.
bool Functione14e10(LockStatee14e10* self);  // compared: 0xe14e10
