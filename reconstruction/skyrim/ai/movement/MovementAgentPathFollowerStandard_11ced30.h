// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names and layout; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard_11ced30, IMovementPlannerAgent_11ced30, IMovementPathManagerAgent_11ced30, IMovementQueryPathFollowing_11ced30: STANDIN EXE_RTTI; the merged views lack the bases or the slots used here, or name another type again
// IMovementState_11ced30: STANDIN EXE_RTTI; the merged views of IMovementState lack the slot used here
// solution: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Function1246250, GetStep, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11: GUESS(low)
// unk30, unk100, unk104, unk11C, unk120, state, lock, a_position, a_parameter, a_target, a_extra, a_solution, a_delta: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h"
#include "../../../skyrim_shared/pathfinding/BSPathingSolution_11d70c0.h"
#include "../../../unmapped/support/Obj11d9020.h"
#include "../../../unmapped/support/Obj11d9050.h"
#include "MovementAgent.h"

bool Function1246250(BSPathingSolution* a_solution, const NiPoint3& a_delta, float a_parameter, NiPoint3& a_target, void* a_extra);  // callee at 0x1246250

// The state of the moving actor. Only the last slot is used here.
class IMovementState_11ced30
{
public:
    virtual ~IMovementState_11ced30();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual std::int32_t Slot11();  // 11
};

struct IMovementPlannerAgent_11ced30
{
    virtual ~IMovementPlannerAgent_11ced30();  // 00
};

struct IMovementPathManagerAgent_11ced30
{
    virtual ~IMovementPathManagerAgent_11ced30();  // 00
};

class IMovementQueryPathFollowing_11ced30
{
public:
    virtual ~IMovementQueryPathFollowing_11ced30();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual bool GetStep(const NiPoint3& a_position, float& a_parameter, NiPoint3& a_target, void* a_extra) = 0;  // 0E
};

class MovementAgentPathFollowerStandard_11ced30 :
    public MovementAgent,
    public IMovementPlannerAgent_11ced30,
    public IMovementPathManagerAgent_11ced30,
    public IMovementQueryPathFollowing_11ced30
{
public:
    bool GetStep(const NiPoint3& a_position, float& a_parameter, NiPoint3& a_target, void* a_extra) override;  // compared: 0x11ced30

    std::uint8_t       unk30[0xD0];  // 030
    float              unk100;       // 100
    std::uint32_t      unk104[3];    // 104
    BSReadWriteLock    lock;         // 110
    std::uint32_t      state;        // 118
    std::uint32_t      unk11C;       // 11C
    std::uint64_t      unk120;       // 120
    BSPathingSolution* solution;     // 128
};
static_assert(sizeof(MovementAgentPathFollowerStandard_11ced30) == 0x130, "MovementAgentPathFollowerStandard_11ced30 size");
