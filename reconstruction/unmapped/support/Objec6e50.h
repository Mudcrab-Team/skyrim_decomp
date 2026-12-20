// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec6e50, Objec6e50::Functionec6e50, Member0_ec6e50, Calleeeb1120, Objec6e50::unk00, Objec6e50::unk08, Objec6e50::unk10, Objec6e50::unk18, Objec6e50::unk20, Objec6e50::unk28, PtrAec6e50, PtrAec6e50::unk00, PtrAec6e50::unk08, PtrAec6e50::unk10, PtrAec6e50::unk18, PtrAec6e50::unk20, PtrAec6e50::unk28, PtrAec6e50::unk30, PtrAec6e50::unk38, PtrAec6e50::unk40, PtrAec6e50::unk48, PtrAec6e50::unk50, PtrAec6e50::unk58, PtrAec6e50::unk60, PtrAec6e50::unk64: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAec6e50;

struct Member0_ec6e50
{
};

struct PtrAec6e50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
    std::uint8_t unk64;  // 64
};

PtrAec6e50* Calleeeb1120(Member0_ec6e50*, std::uint32_t);  // callee at 0xeb1120, declared only

// A partial view of the class that owns the function.
class Objec6e50
{
public:
    PtrAec6e50* Functionec6e50();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAec6e50* unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_ec6e50 unk28;  // 28
};
