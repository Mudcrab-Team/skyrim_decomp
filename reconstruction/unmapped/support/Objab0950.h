// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab0950, Objab0950::Functionab0950, g_unkab0950_0, Member0_ab0950, value, Objab0950::unk00, Objab0950::unk08, Objab0950::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ab0950
{
};

extern Member0_ab0950 g_unkab0950_0;

// A partial view of the class that owns the function.
class Objab0950
{
public:
    Member0_ab0950* Functionab0950();

    Member0_ab0950* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
