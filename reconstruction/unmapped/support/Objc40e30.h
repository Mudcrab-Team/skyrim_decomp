// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc40e30, Objc40e30::Functionc40e30, Member0_c40e30, Calleec41240, Objc40e30::unk00, Objc40e30::unk08, Objc40e30::unk10, Objc40e30::unk18, Objc40e30::unk20, Objc40e30::unk28, Objc40e30::unk30, Objc40e30::unk38, Objc40e30::unk40, Objc40e30::unk44, Objc40e30::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c40e30
{
};

void Calleec41240(Member0_c40e30*);  // callee at 0xc41240, declared only

// A partial view of the class that owns the function.
class Objc40e30
{
public:
    void Functionc40e30();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float unk40;  // 40
    std::uint32_t unk44;  // 44
    Member0_c40e30 unk48;  // 48
};
