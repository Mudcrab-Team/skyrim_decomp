// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1262e00, Target1262e00, Function1262e00, Function126fe60, a_object, a_flags: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Target1262e00;

// Destroys the object and frees its memory when bit 0 of the flags is set.
Target1262e00* Function126fe60(Target1262e00* a_object, std::uint32_t a_flags);  // external: 0x126fe60

class Obj1262e00
{
public:
    static void Function1262e00(Target1262e00* a_object);
};
