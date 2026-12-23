// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1344910, Target1344910, Function1344910, Function1347280, a_object, a_flags: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Target1344910;

// Destroys the object and frees its memory when bit 0 of the flags is set.
Target1344910* Function1347280(Target1344910* a_object, std::uint32_t a_flags);  // external: 0x1347280

class Obj1344910
{
public:
    static void Function1344910(Target1344910* a_object);
};
