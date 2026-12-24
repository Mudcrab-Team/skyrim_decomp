// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names and layout; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard_11ce5b0, IMovementPlannerAgent_11ce5b0, IMovementPathManagerAgent_11ce5b0, IMovementQueryPathFollowing_11ce5b0: STANDIN EXE_RTTI; the merged views lack the bases or the slots used here, or name another type again
// BSPathingRequest_11ce5b0, BSPathingGoal_11ce5b0, goal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, request, solution: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNode, BSPathingNode::location: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); completes the element type BSPathingSolution_11d70c0.h only names
// Unk_01, Unk_02, Unk_03, Unk_04, GetGoal, HasPath, GetLastNode, IsFlagged, kGoalFlag, kReachedRadius, a_location, a_radius, unk00, unk30, unk38, unk4C, unk98, unkF4, state, lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h"
#include "../../../skyrim_shared/pathfinding/BSPathingSolution_11d70c0.h"
#include "../../../unmapped/support/FreeFunction_1204080.h"
#include "MovementAgent.h"

// A corner of the path.
struct BSPathingNode
{
    BSPathingLocation location;    // 00
    std::uint64_t     unk30[3];    // 30
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// Where a request wants to go.
struct BSPathingGoal_11ce5b0
{
    static constexpr std::uint8_t kGoalFlag = 2;

    // Tells whether the location carries the flag.
    bool IsFlagged() const { return (location.flags & kGoalFlag) > 0; }

    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal_11ce5b0) == 0x50, "BSPathingGoal_11ce5b0 size");

// The request the path was made for.
struct BSPathingRequest_11ce5b0
{
    std::uint8_t          unk00[0x48];  // 00
    BSPathingGoal_11ce5b0 goal;         // 48
};
static_assert(offsetof(BSPathingRequest_11ce5b0, goal) == 0x48, "BSPathingRequest_11ce5b0::goal offset");

struct IMovementPlannerAgent_11ce5b0
{
    virtual ~IMovementPlannerAgent_11ce5b0();  // 00
};

struct IMovementPathManagerAgent_11ce5b0
{
    virtual ~IMovementPathManagerAgent_11ce5b0();  // 00
};

class IMovementQueryPathFollowing_11ce5b0
{
public:
    virtual ~IMovementQueryPathFollowing_11ce5b0();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();                                          // 04
    virtual bool GetGoal(NiPoint3& a_location, float& a_radius) = 0;  // 05
};

class MovementAgentPathFollowerStandard_11ce5b0 :
    public MovementAgent,
    public IMovementPlannerAgent_11ce5b0,
    public IMovementPathManagerAgent_11ce5b0,
    public IMovementQueryPathFollowing_11ce5b0
{
public:
    static constexpr float kReachedRadius = 10.0f;

    bool GetGoal(NiPoint3& a_location, float& a_radius) override;  // compared: 0x11ce5b0

    std::uint8_t              unk30[0xE0];  // 030
    BSReadWriteLock           lock;         // 110
    std::uint32_t             state;        // 118
    std::uint32_t             unk11C;       // 11C
    BSPathingRequest_11ce5b0* request;      // 120
    BSPathingSolution*        solution;     // 128
};
static_assert(sizeof(MovementAgentPathFollowerStandard_11ce5b0) == 0x130, "MovementAgentPathFollowerStandard_11ce5b0 size");
