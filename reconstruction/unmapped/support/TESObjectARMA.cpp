// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27d200 TESObjectARMA::GetTextureCount
// Adapted bodies: none
#include "TESObjectARMA.h"

// Returns the texture count for the given entry index, or 0 if null.
std::uint32_t TESObjectARMA::GetTextureCount(std::int32_t index) const
{
    const TextureEntry27d200* entry = entries140[index];
    if (entry) {
        return entry->GetCount();
    }
    return 0;
}
