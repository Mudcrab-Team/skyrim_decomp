// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objceed00, Objceed00::Functionceed00, g_unkceed00_0, Calleecf17d0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objceed00;

extern std::uint64_t g_unkceed00_0;

void Calleecf17d0(Objceed00*, std::uint64_t, std::uint32_t);  // callee at 0xcf17d0, declared only

// A partial view of the class that owns the function.
class Objceed00
{
public:
    void Functionceed00(std::uint32_t a_arg1);
};
