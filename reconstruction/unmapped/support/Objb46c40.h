// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb46c40, Objb46c40::Functionb46c40, Member0_b46c40, Objb46c40::unk00, Objb46c40::unk08, Objb46c40::unk10, Objb46c40::unk18, Objb46c40::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b46c40
{
};

// A partial view of the class that owns the function.
class Objb46c40
{
public:
    Member0_b46c40* Functionb46c40();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_b46c40 unk20;  // 20
};
