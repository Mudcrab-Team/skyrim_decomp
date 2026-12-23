// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13079b0, Target13079b0, Function13079b0, Function13082f0, a_object, a_flags: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Target13079b0;

// Destroys the object and frees its memory when bit 0 of the flags is set.
Target13079b0* Function13082f0(Target13079b0* a_object, std::uint32_t a_flags);  // external: 0x13082f0

class Obj13079b0
{
public:
    static void Function13079b0(Target13079b0* a_object);
};
