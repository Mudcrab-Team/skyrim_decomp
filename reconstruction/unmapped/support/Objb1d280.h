// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1d280, Objb1d280::Functionb1d280, Objb1d280::unk00, PtrAb1d280, PtrAb1d280::unk00, PtrAb1d280::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb1d280;

struct PtrAb1d280
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objb1d280
{
public:
    std::uint32_t Functionb1d280() const;

    PtrAb1d280* unk00;  // 00
};
