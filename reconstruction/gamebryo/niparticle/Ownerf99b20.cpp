// Code origin: bodies written for this unit from the listings of the pinned image; names and. Stamped as a twin of matched 0xf99aa0 (gamebryo/niparticle/NiParticleSystem): source copied, names replaced by placeholders.
// declarations from CommonLibSSE-NG. No community or sibling body is adapted.
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf99b20 Ownerf99b20::UpdateSelectedDownwardPass
#include "Ownerf99b20.h"

// TestBit: GUESS(low); reads one flag bit by its index, or sets or clears a flag mask
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

void Ownerf99b20::UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    if (TestBit(a_data.flags, 1)) {
        a_data.flags |= 1u << 8;
        return;
    }
    if (TestBit(this->flags, 2)) {
        UpdateSystemForPass(a_data);
    }
    BSGeometry::UpdateSelectedDownwardPass(a_data, a_arg2);
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the scalar deleting
Ownerf99b20::Ownerf99b20()
{
}
