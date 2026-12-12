// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje291b0, Obje291b0::Functione291b0, Calleee260f0, a_arg1, a_arg2, Obje291b0::unk00, Obje291b0::unk08, Obje291b0::unk10, Obje291b0::unk14, Obje291b0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje291b0;

void Calleee260f0(Obje291b0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0xe260f0, declared only

// A partial view of the class that owns the function.
class Obje291b0
{
public:
    void Functione291b0(std::uint32_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
