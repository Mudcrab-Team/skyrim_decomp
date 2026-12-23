// Source exposure: mixed (community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: stamped as a twin of 0x453620 (reconstruction/bscore/SizedArray453620.cpp, same change): source copied, element type replaced.
// MovementMessageWarpToLocation12184c0: EXE_RTTI STANDIN; a partial view of MovementMessageWarpToLocation, the address ends the name
// refCount, unk0C, unk10, angleX, angleY, angleZ, unk4C: GUESS(low)
// SizedArray453620: from SizedArray453620.h, labelled there
#pragma once

#include <cstdint>

#include "SizedArray453620.h"

// The message that moves an actor to another place at once. MovementMessageWarpToMultiple_12180d0.h declares it too,
// but its array types cannot stand beside those of the header included here.
class MovementMessageWarpToLocation12184c0
{
public:
    virtual ~MovementMessageWarpToLocation12184c0();  // 00

    std::int32_t  refCount;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint8_t  unk10[0x30];  // 10, the place to go to
    float         angleX;       // 40
    float         angleY;       // 44
    float         angleZ;       // 48
    std::uint32_t unk4C;        // 4C
};
static_assert(sizeof(MovementMessageWarpToLocation12184c0) == 0x50, "MovementMessageWarpToLocation12184c0 size");

// For this element: ConstructItems is the callee at 0x1218440 and DestructItems the callee at 0x1218480, both declared only.
