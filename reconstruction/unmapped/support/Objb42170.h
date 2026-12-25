// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb42170, Objb42170::Functionb42170, Member0_b42170, Objb42170::unk00, Objb42170::unk08, Objb42170::unk10, Objb42170::unk18, Objb42170::unk20, Objb42170::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b42170
{
};

// A partial view of the class that owns the function.
class Objb42170
{
public:
    Member0_b42170* Functionb42170();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_b42170 unk28;  // 28
};
