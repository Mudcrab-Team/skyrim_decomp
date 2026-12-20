// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownere270a0, unk00, unk08, unk10, unk18, unk20, Functione20220, Functione270a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// guess: the object whose embedded member at offset 0x20 is handed on; the fields before it are not established.
struct Ownere270a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20: only its address is used here
};

void Functione20220(void* a_object);

void Functione270a0(Ownere270a0* a_owner);  // compared: 0xe270a0
