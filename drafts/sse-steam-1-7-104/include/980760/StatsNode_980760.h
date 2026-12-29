// Source exposure: mixed (the pinned image listing, CrashLogger names and StatsNode_980710.h in this project).
// Code origin: original reconstruction from the pinned image listing, layout checked against StatsNode_980710.h.
// SPDX-License-Identifier: CC0-1.0
// StatsNode::sub_1408C8ED0, SimpleAnimationGraphManagerHolder::sub_1404F37B0: CRASHLOGGER_PDB(59818@2026.10.24)
// StatsNode, SimpleAnimationGraphManagerHolder, children, count, ready, unknown00, unknown18, unknown30, unknown3C, unknown61: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SimpleAnimationGraphManagerHolder
{
public:
    bool sub_1404F37B0();  // 0x5564e0

    std::uint8_t unknown00[0x18];
};

class StatsNode : public SimpleAnimationGraphManagerHolder
{
public:
    bool sub_1408C8ED0();  // compared: 0x980760

    std::uint8_t unknown18[0x10];
    StatsNode** children;
    std::uint8_t unknown30[0x08];
    std::uint32_t count;
    std::uint8_t unknown3C[0x24];
    bool ready;
    std::uint8_t unknown61[7];
};
static_assert(offsetof(StatsNode, children) == 0x28, "children offset");
static_assert(offsetof(StatsNode, count) == 0x38, "count offset");
static_assert(offsetof(StatsNode, ready) == 0x60, "ready offset");
static_assert(sizeof(StatsNode) == 0x68, "StatsNode size");
