// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12e660, a_position, unk00, a_count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj12e660
{
public:
    explicit Obj12e660(char* a_position) : unk00(a_position) {}

    Obj12e660 operator+(std::int64_t a_count) const;

    char* unk00;  // 00
};
