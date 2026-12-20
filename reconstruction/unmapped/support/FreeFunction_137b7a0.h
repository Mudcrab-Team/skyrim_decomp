// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name through FreeFunction_12ed9b0.h).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner137b7a0, unk00, unk08, unk10, Function137b7a0: GUESS(low) STANDIN
// Owner12ed9b0, Function12ed9b0: GUESS(low) STANDIN; declared in FreeFunction_12ed9b0.h
#pragma once

#include <cstdint>

#include "FreeFunction_12ed9b0.h"

// guess: an object that embeds an Owner12ed9b0; the fields before it are not established.
struct Owner137b7a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Owner12ed9b0 unk10;  // 10
};

void Function137b7a0(Owner137b7a0* a_owner);  // compared: 0x137b7a0
