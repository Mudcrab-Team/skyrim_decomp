// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4f5b0, Objb4f5b0::Functionb4f5b0, Member0_b4f5b0, Calleec03110, a_arg1, Objb4f5b0::unk00, Objb4f5b0::unk08, Objb4f5b0::unk10, Objb4f5b0::unk18, Objb4f5b0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b4f5b0
{
};

void Calleec03110(std::uint64_t, Member0_b4f5b0*);  // callee at 0xc03110, declared only

// A partial view of the class that owns the function.
class Objb4f5b0
{
public:
    void Functionb4f5b0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_b4f5b0 unk20;  // 20
};
