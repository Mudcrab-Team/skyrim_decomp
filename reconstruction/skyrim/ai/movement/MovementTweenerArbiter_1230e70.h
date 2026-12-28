// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original declarations from the pinned image listing; the base class and the members come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerArbiter_1230e70, IMovementSetTweener_1230e70, IMovementTweenerAgent_1230e70: EXE_RTTI STANDIN; the image names the classes without the suffix
// Matrix_1230e70, Transform_1230e70, AgentRecord_1230e70, entry, rotate, translate, scale, agent, a_other, unkNN: GUESS(low) STANDIN
// TweenerHistory_1230e70, Clear, GetTransform, Slot01, SetTransformFromState, SetTransform, a_transform, a_source, a_result, record, Placement_1230e70, placement: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "MovementTweenerArbiter_12306f0.h"

// A rotation that is copied as a whole.
struct Matrix_1230e70
{
    Matrix_1230e70() {}

    Matrix_1230e70& operator=(const Matrix_1230e70& a_other)
    {
        std::memcpy(entry, a_other.entry, sizeof(entry));
        return *this;
    }

    float entry[3][3];  // 00
};

// The position and the scale, copied together.
struct Placement_1230e70
{
    NiPoint3 translate;  // 00
    float    scale;      // 0C
};

// A transform that starts at the origin; the merged one copies its rotation in another way.
struct Transform_1230e70
{
    Transform_1230e70() { ClearPoint(placement.translate); }

    Matrix_1230e70    rotate;     // 00
    Placement_1230e70 placement;  // 24
};
static_assert(sizeof(Transform_1230e70) == 0x34, "Transform_1230e70 size");

// Where the actor is and how it moves.
class IMovementState
{
public:
    void GetTransform(Transform_1230e70* a_transform);  // callee at 0x11d66f0
};

// The history with the function that empties it, which the merged one lacks.
struct TweenerHistory_1230e70 : public TweenerHistory
{
    void Clear();  // callee at 0x1218ca0
};

// The interface with its slots; the merged one declares only the destructor.
class IMovementSetTweener_1230e70
{
public:
    virtual ~IMovementSetTweener_1230e70();     // 00
    virtual void Slot01();                      // 01
    virtual void SetTransformFromState() = 0;   // 02
};

// An agent that takes part in moving the actor.
class IMovementTweenerAgent_1230e70
{
public:
    virtual ~IMovementTweenerAgent_1230e70();                                                       // 00
    virtual void Slot01();                                                                          // 01
    virtual void SetTransform(const Transform_1230e70& a_source, Transform_1230e70& a_result) = 0;  // 02
};

// What the arbiter keeps for one registered agent.
struct AgentRecord_1230e70
{
    Transform_1230e70              transform;  // 00
    std::uint32_t                  unk34;      // 34
    IMovementTweenerAgent_1230e70* agent;      // 38
};
static_assert(sizeof(AgentRecord_1230e70) == 0x40, "AgentRecord_1230e70 size");

class MovementTweenerArbiter_1230e70 :
    public MovementArbiter,
    public IMovementSetTweener_1230e70,
    public IMovementQueryTweener
{
public:
    void SetTransformFromState() override;  // 02 of the table at 18, compared: 0x1230e70

    NiTransform                   unk28;     // 028
    NiTransform                   unk5C;     // 05C
    Transform_1230e70             settings;  // 090
    NiPoint3                      position;  // 0C4
    float                         unkD0;     // 0D0
    TweenerHistory_1230e70        history;   // 0D4
    std::uint32_t                 unk15C;    // 15C
    BSTArray<AgentRecord_1230e70> agents;    // 160
};
static_assert(offsetof(MovementTweenerArbiter_1230e70, settings) == 0x90, "MovementTweenerArbiter_1230e70::settings offset");
static_assert(offsetof(MovementTweenerArbiter_1230e70, history) == 0xD4, "MovementTweenerArbiter_1230e70::history offset");
static_assert(offsetof(MovementTweenerArbiter_1230e70, agents) == 0x160, "MovementTweenerArbiter_1230e70::agents offset");
