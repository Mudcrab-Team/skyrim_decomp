// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerdb0520, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, Functiondb0520: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Functiond11e50 is declared in the unit that first calls it.
#include "FreeFunction_d11e40.h"

// guess: the object whose embedded member at offset 0x48 is handed on; the fields before it are not established.
struct Ownerdb0520
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48: only its address is used here
};

void Functiondb0520(Ownerdb0520* a_owner);  // compared: 0xdb0520
