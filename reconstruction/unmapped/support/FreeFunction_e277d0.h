// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownere277d0, unk00, unk08, unk10, unk18, unk20, Functione277d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Functione27610 is declared in the unit that first calls it.
#include "FreeFunction_e271d0.h"

// guess: the object whose embedded member at offset 0x20 is handed on; the fields before it are not established.
struct Ownere277d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20: only its address is used here
};

void Functione277d0(Ownere277d0* a_owner);  // compared: 0xe277d0
