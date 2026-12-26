// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers; CrashLogger PDB names; the Fallout 4 sibling; symbol-file names through the included headers).
// Code origin: original, from the pinned image listing; the base classes, the array and the tracker access come from the unit of 0x11d31c0, and the order of the work was read in the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MovementTweenerArbiter::MovementTweenerArbiter, order of work from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_6_o2.cpp (CC0-1.0); the members are Skyrim's.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_6_o2.cpp:512
// MovementTweenerArbiter, IMovementSetTweener, IMovementQueryTweener, IMovementTweenerAgent, MovementTweenerAgentOutputData: EXE_RTTI
// NiTransform, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rotation, MakeIdentity, TweenerTargets, TweenerOutput1230990, first, second, third, position, unkA8, unk00, targets, output, unk15C, agents, registerInterface, dataTracker, g_defaultPosition: GUESS(low)
#pragma once

#include "MovementPathManagerArbiter_11d31c0.h"

struct NiPoint3
{
    NiPoint3() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {}
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The point that new movement data starts at.
extern const NiPoint3 g_defaultPosition;  // 0x331c458

struct NiTransform
{
    NiTransform() {}
    void MakeIdentity();  // callee at 0xef5b60

    float rotation[9];   // 00
    NiPoint3 translate;  // 24
    float scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// guess: the transforms the tweener agents work on.
struct TweenerTargets
{
    TweenerTargets() :
        position(g_defaultPosition),
        unkA8(0)
    {
        third.MakeIdentity();
    }

    NiTransform first;    // 00
    NiTransform second;   // 34
    NiTransform third;    // 68
    NiPoint3 position;    // 9C
    std::uint32_t unkA8;  // A8
};
static_assert(sizeof(TweenerTargets) == 0xAC, "TweenerTargets size");

// The data the tweener agents fill in.
struct TweenerOutput1230990
{
    TweenerOutput1230990();   // callee at 0x1218830
    ~TweenerOutput1230990();  // callee at 0x1218890

    std::uint32_t unk00[0x22];  // 00
};
static_assert(sizeof(TweenerOutput1230990) == 0x88, "TweenerOutput1230990 size");

struct IMovementTweenerAgent;
struct MovementTweenerAgentOutputData;

class IMovementSetTweener : public IMovementInterface
{
public:
    ~IMovementSetTweener() override;
};

class IMovementQueryTweener : public IMovementInterface
{
public:
    ~IMovementQueryTweener() override;
};

// Decides which agent moves an actor to where its movement was planned to end.
class MovementTweenerArbiter : public MovementArbiter, public IMovementSetTweener, public IMovementQueryTweener
{
public:
    MovementTweenerArbiter();  // compared: 0x1230990
    ~MovementTweenerArbiter() override;

    TweenerTargets targets;                                                                          // 28
    TweenerOutput1230990 output;                                                                     // D4
    std::uint32_t unk15C;                                                                            // 15C
    BSTArray<IMovementTweenerAgent*> agents;                                                         // 160
    IMovementControllerRegisterInterface* registerInterface;                                         // 178
    IMovementAgentDataTracker<IMovementTweenerAgent, MovementTweenerAgentOutputData>* dataTracker;  // 180
};
static_assert(offsetof(MovementTweenerArbiter, output) == 0xD4, "MovementTweenerArbiter::output offset");
static_assert(offsetof(MovementTweenerArbiter, agents) == 0x160, "MovementTweenerArbiter::agents offset");
static_assert(sizeof(MovementTweenerArbiter) == 0x188, "MovementTweenerArbiter size");
