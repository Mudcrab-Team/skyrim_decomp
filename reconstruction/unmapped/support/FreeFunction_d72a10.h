// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond72a10: GUESS(low)
// Based72a10, Derivedd72a10: STANDIN GUESS(low)
// Helper15a97ec: GUESS(low)
// flag, unk01, unk10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

void Helper15a97ec(void* dst, void* src);

struct Based72a10 {
    std::uint8_t flag;
    std::uint8_t unk01[0x07];
};
static_assert(sizeof(Based72a10) == 0x08, "Based72a10 is 0x08 bytes");

struct Derivedd72a10 {
    std::uint8_t unk00[0x10];
    void*        unk10;
};
static_assert(offsetof(Derivedd72a10, unk10) == 0x10, "unk10 sits at 0x10");

// Copies unk10 to dst via Helper15a97ec when the preceding flag byte is nonzero.
void Functiond72a10(const Derivedd72a10* self, void* dst);  // compared: 0xd72a10
