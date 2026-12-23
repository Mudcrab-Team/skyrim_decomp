// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12a0e00, Target12a0e00, Function12a0e00, Function12a2660, a_object, a_flags: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Target12a0e00;

// Destroys the object and frees its memory when bit 0 of the flags is set.
Target12a0e00* Function12a2660(Target12a0e00* a_object, std::uint32_t a_flags);  // external: 0x12a2660

class Obj12a0e00
{
public:
    static void Function12a0e00(Target12a0e00* a_object);
};
