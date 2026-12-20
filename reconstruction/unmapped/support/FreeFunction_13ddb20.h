// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner13ddb20, unk00, unk08, unk10, Function133e460, Function13ddb20: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// guess: the object whose embedded member at offset 0x10 is handed on; the fields before it are not established.
struct Owner13ddb20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10: only its address is used here
};

void Function133e460(void* a_object);

void Function13ddb20(Owner13ddb20* a_owner);  // compared: 0x13ddb20
