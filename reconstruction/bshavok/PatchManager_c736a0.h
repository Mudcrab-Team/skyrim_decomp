// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ApplyPatches, Apply, Recompute, unk00, patches, unk28, numKnown: GUESS(low); offsets and sizes are from the listing
// PatchManager: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

std::int32_t ApplyPatches(void* a_data, const void* a_patches);  // callee at 0xc747c0
class PatchManager
{
public:
    std::int32_t Apply(void* a_data);
    std::int32_t Recompute();  // callee at 0xc72c70
    std::uint8_t   unk00[0x18];  // 00
    hkArray<void*> patches;      // 18
    std::uint8_t   unk28[0x8];   // 28
    std::int32_t   numKnown;     // 30
};
