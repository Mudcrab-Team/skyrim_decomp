// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner1468b90, unk00, unk08, unk10, Function147b3c0, Function1468b90: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// guess: the object whose embedded member at offset 0x10 is handed on; the fields before it are not established.
struct Owner1468b90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10: only its address is used here
};

void Function147b3c0(void* a_object);

void Function1468b90(Owner1468b90* a_owner);  // compared: 0x1468b90
