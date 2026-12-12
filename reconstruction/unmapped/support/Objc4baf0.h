// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc4baf0, Objc4baf0::Functionc4baf0, Objc4baf0::unk00, Objc4baf0::unk08, Objc4baf0::unk10, Objc4baf0::unk18, Objc4baf0::unk20, Objc4baf0::unk28, Objc4baf0::unk30, Objc4baf0::unk38, PtrAc4baf0, PtrAc4baf0::unk00, PtrAc4baf0::unk04, PtrAc4baf0::unk06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc4baf0;

struct PtrAc4baf0
{
    std::uint32_t unk00;  // 00
    std::uint16_t unk04;  // 04
    std::uint16_t unk06;  // 06
};

// A partial view of the class that owns the function.
class Objc4baf0
{
public:
    std::uint32_t Functionc4baf0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAc4baf0* unk38;  // 38
};
