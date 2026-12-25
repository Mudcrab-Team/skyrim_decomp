// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc3d860, Objc3d860::Functionc3d860, Calleec3cd10, a_arg1, a_arg2, Objc3d860::unk00, Objc3d860::unk08, Objc3d860::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleec3cd10(void*, std::uint64_t, std::uint64_t);  // callee at 0xc3cd10, declared only

// A partial view of the class that owns the function.
class Objc3d860
{
public:
    void Functionc3d860(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
