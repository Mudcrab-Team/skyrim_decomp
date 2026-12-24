// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: adapted from the matched 0x121f980; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentActorAvoider, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IPipelineStageInterface, IMovementQueryActorAvoidance, IMovementInterface: EXE_RTTI; class names and base offsets as the type information gives them, BSIntrusiveRefCounted under MovementAgent left out
// InterfaceName121da40, g_avoidanceName3350b38, InterfaceRegistry121da40, RemoveInterface, registry, a_name: GUESS(low)
// Slot01, Slot02, Slot03: GUESS(low)
// unk00, unk08, unk30, unk40, unk48, unk60: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/movement/IPipelineStageInterface.h"

class MovementAgent
{
public:
    virtual ~MovementAgent();  // callee at 0x12200c0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

// The bases at 18 and 20 have no destructor code of their own.
class IMovementPlannerAgent : public IPipelineStageInterface
{
};

class IMovementPathManagerAgent : public IPipelineStageInterface
{
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // callee at 0x1215fa0
};

class IMovementQueryActorAvoidance : public IMovementInterface
{
public:
    ~IMovementQueryActorAvoidance() override {}
};

struct InterfaceName121da40
{
    std::uint64_t unk00;  // 00
};
extern const InterfaceName121da40 g_avoidanceName3350b38;

class InterfaceRegistry121da40
{
public:
    virtual ~InterfaceRegistry121da40();                                 // 00
    virtual void Slot01();                                               // 01
    virtual void Slot02();                                               // 02
    virtual void Slot03();                                               // 03
    virtual void RemoveInterface(const InterfaceName121da40& a_name);  // 04
};

class MovementAgentActorAvoider :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryActorAvoidance  // 28
{
public:
    ~MovementAgentActorAvoider() override;

    std::uint32_t                  unk30;     // 30
    InterfaceRegistry121da40*      registry;  // 38
    BSTSmartPointer<CountedObject> unk40;     // 40
    BSTArray<void*>                unk48;     // 48
    std::uint8_t                   unk60[0x10];  // 60
};
static_assert(offsetof(MovementAgentActorAvoider, unk48) == 0x48, "unk48 offset");
static_assert(sizeof(MovementAgentActorAvoider) == 0x70, "the size its deleting destructor passes to the delete");
