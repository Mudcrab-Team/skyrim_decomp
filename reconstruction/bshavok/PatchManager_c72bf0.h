// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IsValidPatch, PatchCounter, Add, AddPatch, unk00, patches, counter: GUESS(low); offsets and sizes are from the listing
// PatchManager: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

std::int32_t IsValidPatch(const void* a_patch);  // callee at 0xc745e0
struct PatchCounter
{
    void Add();  // callee at 0xaa6680
};
class PatchManager
{
public:
    void AddPatch(const void* a_patch);
    std::uint8_t         unk00[0x18];  // 00
    hkArray<const void*> patches;      // 18
    PatchCounter         counter;      // 28
};
