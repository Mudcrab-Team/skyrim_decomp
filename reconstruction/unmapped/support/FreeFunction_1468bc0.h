// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner1468bc0, unk00, unk08, unk10, Function1468bc0: GUESS(low) STANDIN
// Owner147b3e0, Function147b3e0: GUESS(low) STANDIN; declared in FreeFunction_147b3e0.h
#pragma once

#include <cstdint>

#include "FreeFunction_147b3e0.h"

// guess: an object that embeds an Owner147b3e0; the fields before it are not established.
struct Owner1468bc0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Owner147b3e0 unk10;  // 10
};

bool Function1468bc0(const Owner1468bc0* a_owner);  // compared: 0x1468bc0
