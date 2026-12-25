// Source exposure: mixed (the pinned image listing; through SharedText_14a7fa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StateBlock, unk00, EventField, SystemEventInfo, first, second, third, value, state, unk30, unk34, fourth: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "SharedText_14a7fa0.h"

struct StateBlock
{
    StateBlock();   // callee at 0x14dcfd0
    ~StateBlock();  // callee at 0x14dd0d0

    std::uint8_t unk00[0x10];  // 00
};
struct EventField
{
    EventField() : whole(0) { kind = 0; }

    union
    {
        std::uint64_t whole;  // 00
        std::int32_t  kind;   // 00
    };
};
struct SystemEventInfo
{
    SystemEventInfo();

    SharedText first;    // 00
    SharedText second;   // 08
    SharedText third;    // 10
    EventField value;    // 18
    StateBlock state;    // 20
    bool       unk30;    // 30
    std::int32_t unk34;  // 34
    SharedText fourth;   // 38
};
