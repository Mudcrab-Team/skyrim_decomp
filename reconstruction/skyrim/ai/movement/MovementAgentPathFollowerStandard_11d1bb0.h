// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementPath, MovementPathNode, MovementState, MovementProgress: GUESS(low); state, path and unk members are read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class MovementState
{
public:
    float Update(float a_delta);
};

class MovementPathNode
{
public:
    bool IsReady();

    std::uint8_t unk00[0x48];
};
static_assert(sizeof(MovementPathNode) == 0x48, "the node stride the listing shows");

class MovementPath
{
public:
    std::uint8_t      unk00[0x80];
    std::uint32_t     unk80;      // 80
    std::uint8_t      unk84[0x08];
    std::uint32_t     unk8C;      // 8C
    MovementPathNode* nodes;     // 90
    std::uint8_t      unk98[0x08];
    std::uint32_t     nodeCount;  // A0
    std::uint8_t      unkA4[0x04];
    std::uint8_t      unkA8;      // A8
};

class MovementProgress
{
public:
    std::uint8_t unk00[0x90];
    float        unk90;  // 90
};

class MovementAgentPathFollowerStandard
{
public:
    float Function11d1bb0();

    std::uint8_t      unk00[0x10];
    MovementState*    movementState;  // 10
    std::uint8_t      unk18[0x100];
    std::uint32_t     state;          // 118
    std::uint8_t      unk11c[0x04];
    MovementProgress* progressData;   // 120
    MovementPath*     path;           // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, movementState) == 0x10, "movement state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, state) == 0x118, "state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, progressData) == 0x120, "progress data offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "path offset");
static_assert(offsetof(MovementPath, unk80) == 0x80, "unk80 offset");
static_assert(offsetof(MovementPath, unk8C) == 0x8C, "unk8C offset");
static_assert(offsetof(MovementPath, nodes) == 0x90, "nodes offset");
static_assert(offsetof(MovementPath, nodeCount) == 0xA0, "node count offset");
static_assert(offsetof(MovementPath, unkA8) == 0xA8, "unkA8 offset");
