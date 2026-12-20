// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb8ced0, Objb8ced0::Functionb8ced0, Calleeb70080, a_arg1, Objb8ced0::unk00, Objb8ced0::unk08, Objb8ced0::unk10, Objb8ced0::unk18, Objb8ced0::unk20, Objb8ced0::unk28, Objb8ced0::unk30, Objb8ced0::unk38, Objb8ced0::unk40, PtrAb8ced0, PtrAb8ced0::unk00, PtrAb8ced0::unk02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb8ced0;

struct PtrAb8ced0
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
};

void Calleeb70080(PtrAb8ced0*, std::uint32_t, std::uint64_t);  // callee at 0xb70080, declared only

// A partial view of the class that owns the function.
class Objb8ced0
{
public:
    void Functionb8ced0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrAb8ced0* unk40;  // 40
};
