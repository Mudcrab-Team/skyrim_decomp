// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb70360, Objb70360::Functionb70360, g_unkb70360_0, Member0_b70360, value, a_arg1, Objb70360::unk00, Objb70360::unk08, Objb70360::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b70360
{
};

extern Member0_b70360 g_unkb70360_0;

// A partial view of the class that owns the function.
class Objb70360
{
public:
    Member0_b70360* Functionb70360(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_b70360* unk08;  // 08
    std::uint64_t unk10;  // 10
};
