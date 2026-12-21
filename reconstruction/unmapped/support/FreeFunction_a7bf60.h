// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xa7bf80 (unmapped/support/FreeFunction_a7bf80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Nodea7bf60, Functiona7bf60: GUESS(low) STANDIN
#pragma once
#include <cstdint>

struct Nodea7bf60
{
    void* unk00;                 // 00
    std::uint32_t unk08 : 8;     // 08 (bits 0..7)
    std::uint32_t unk09Bit0 : 1; // 08 (bit 8)
    std::uint32_t unk09Rest : 23;
    std::uint32_t unk0C;         // 0C
    void* unk10;                 // 10
    void* unk18;                 // 18
    void* unk20;                 // 20
};

Nodea7bf60* Functiona7bf60(Nodea7bf60* a_self, void* a_ptr);
