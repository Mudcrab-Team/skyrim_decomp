// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10de0c0, Obj10de0c0::Function10de0c0, Calleece1250, a_arg1, a_arg2, Obj10de0c0::unk00, Obj10de0c0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleece1250(void*, std::uint8_t, std::uint32_t, std::uint32_t);  // callee at 0xce1250, declared only

// A partial view of the class that owns the function.
class Obj10de0c0
{
public:
    void Function10de0c0(std::uint32_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
