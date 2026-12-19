// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Payload159b480, Obj159b480: STANDIN GUESS(low)
// unk00, unk08, unk20, unk22, payload: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Payload159b480 {
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Payload159b480) == 0x18, "Payload159b480 is 0x18 bytes");

struct Obj159b480 {
    // Moves the handle and copies the payload and tag fields into this object.
    Obj159b480(const Payload159b480& src, std::uint16_t a, std::uint16_t b, void** handle);  // compared: 0x159b480

    void*          unk00;
    Payload159b480 unk08;
    std::uint16_t  unk20;
    std::uint16_t  unk22;
};
static_assert(offsetof(Obj159b480, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(Obj159b480, unk20) == 0x20, "unk20 sits at 0x20");
static_assert(offsetof(Obj159b480, unk22) == 0x22, "unk22 sits at 0x22");
