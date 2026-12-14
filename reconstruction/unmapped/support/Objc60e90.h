// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc60e90, Objc60e90::Functionc60e90, Objc60e90::unk00, Objc60e90::unk08, Objc60e90::unk10, Objc60e90::unk18, PtrAc60e90, PtrAc60e90::unk00, PtrAc60e90::unk08, PtrAc60e90::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc60e90;

struct PtrAc60e90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objc60e90
{
public:
    std::uint64_t Functionc60e90() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAc60e90* unk18;  // 18
};
