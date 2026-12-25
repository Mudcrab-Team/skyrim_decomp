// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb42630, Objb42630::Functionb42630, Member0_b42630, Objb42630::unk00, Objb42630::unk08, Objb42630::unk10, Objb42630::unk18, Objb42630::unk20, Objb42630::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b42630
{
};

// A partial view of the class that owns the function.
class Objb42630
{
public:
    Member0_b42630* Functionb42630();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_b42630 unk28;  // 28
};
