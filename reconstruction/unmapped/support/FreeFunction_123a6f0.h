// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/FreeFunction_1238eb0.h, gamebryo/niparticle/NiPSysDragFieldModifier_fab9d0.h, gamebryo/nimain/NiSkinPartition_f06bd0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function123a6f0.
// Function123a6f0: GUESS(low)
// Owner_123a6f0, owner: GUESS(low)
// unk00, unk1E0, unk1EC, unk2E8, unk2F0, kRequestType_123a6f0: GUESS(low)
// Request_1238eb0, Point_1238eb0, Sink_1238eb0, type, point, unk10, Unk_01: from unmapped/support/FreeFunction_1238eb0.h, labelled there
#pragma once

#include "FreeFunction_1238eb0.h"

#include <cstddef>
#include <cstdint>

// What the code uses of the object that owns the request.
struct Owner_123a6f0
{
    std::uint32_t    unk00[0x78];  // 000
    Point_1238eb0    unk1E0;       // 1E0
    std::uint32_t    unk1EC[0x3F]; // 1EC
    Request_1238eb0* unk2E8;       // 2E8
    Sink_1238eb0*    unk2F0;       // 2F0
};
static_assert(offsetof(Owner_123a6f0, unk2E8) == 0x2E8, "Owner_123a6f0 request offset");

constexpr std::int32_t kRequestType_123a6f0 = 3;

// Makes a request of type 3 for the owner's point, keeps it and hands its point to the sink when there is one.
void Function123a6f0(Owner_123a6f0* owner);
