// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfc6e0, Objbfc6e0::Functionbfc6e0, Calleeaa5f70, a_arg1, a_arg2, Objbfc6e0::unk00, Objbfc6e0::unk08, Objbfc6e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa5f70(void*, std::uint64_t, std::uint32_t);  // callee at 0xaa5f70, declared only

// A partial view of the class that owns the function.
class Objbfc6e0
{
public:
    void Functionbfc6e0(std::uint64_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
