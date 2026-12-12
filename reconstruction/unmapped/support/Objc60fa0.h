// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc60fa0, Objc60fa0::Functionc60fa0, Objc60fa0::unk00, Objc60fa0::unk08, Objc60fa0::unk10, PtrAc60fa0, PtrAc60fa0::unk00, PtrAc60fa0::unk08, PtrAc60fa0::unk10, PtrAc60fa0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc60fa0;

struct PtrAc60fa0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Objc60fa0
{
public:
    std::uint32_t Functionc60fa0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrAc60fa0* unk10;  // 10
};
