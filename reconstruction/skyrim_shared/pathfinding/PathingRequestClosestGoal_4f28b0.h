// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequest, PathingRequestClosestGoal, PathingRequestClosestGoal::PathingRequestClosestGoal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequestClosestGoal::PathingRequestClosestGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// GoalSubA, GoalSubB, GoalData, unk118: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingRequest
{
public:
    PathingRequest();           // external
    virtual ~PathingRequest();  // 00

    std::uint8_t pad08[0xF8];  // 008
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class GoalSubA
{
public:
    GoalSubA();            // external
    virtual ~GoalSubA();   // external

    std::uint8_t pad08[0x08];  // 08
};
static_assert(sizeof(GoalSubA) == 0x10, "GoalSubA size");

class GoalSubB
{
public:
    GoalSubB();            // external
    virtual ~GoalSubB();   // external
};

struct GoalData
{
    GoalSubA subA;  // 00
    GoalSubB subB;  // 10
};

class PathingRequestClosestGoal : public PathingRequest
{
public:
    PathingRequestClosestGoal();  // compared: 0x4f28b0

    GoalData goalData;    // 100
    std::int32_t unk118;  // 118
    std::uint32_t pad11C; // 11C
};
static_assert(offsetof(PathingRequestClosestGoal, goalData) == 0x100, "goalData offset");
static_assert(offsetof(PathingRequestClosestGoal, unk118) == 0x118, "unk118 offset");
