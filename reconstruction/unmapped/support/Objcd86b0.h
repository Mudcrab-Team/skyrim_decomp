// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcd86b0, Objcd86b0::Functioncd86b0, Calleece26c0, a_arg1, a_arg2, Objcd86b0::unk00, Objcd86b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleece26c0(void*, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xce26c0, declared only

// A partial view of the class that owns the function.
class Objcd86b0
{
public:
    void Functioncd86b0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
