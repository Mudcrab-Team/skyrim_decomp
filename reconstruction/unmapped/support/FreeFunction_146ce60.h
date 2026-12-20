// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner146ce60, unk00, unk08, unk10, Function14877c0, Function146ce60: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// guess: the object whose embedded member at offset 0x10 is handed on; the fields before it are not established.
struct Owner146ce60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10: only its address is used here
};

void Function14877c0(void* a_object);

void Function146ce60(Owner146ce60* a_owner);  // compared: 0x146ce60
