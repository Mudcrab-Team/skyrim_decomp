// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Buf14044e0: STANDIN GUESS(low)
// begin, end, unk10, count, Back: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Buf14044e0
{
    // Returns a pointer to the last 4-byte element in the active buffer.
    void* Back();  // compared: 0x14044e0

    std::uint32_t* begin;
    std::uint32_t* end;
    std::uint8_t   unk10[0x8];
    std::uint64_t  count;
};
static_assert(offsetof(Buf14044e0, end) == 0x8, "end sits at 0x8");
static_assert(offsetof(Buf14044e0, count) == 0x18, "count sits at 0x18");
