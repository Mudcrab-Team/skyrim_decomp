// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objebb180, Objebb180::Functionebb180, Objebb180::unk00, PtrAebb180, PtrAebb180::unk00, PtrAebb180::unk08, PtrAebb180::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAebb180;

struct PtrAebb180
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objebb180
{
public:
    std::uint32_t Functionebb180() const;

    PtrAebb180* unk00;  // 00
};
