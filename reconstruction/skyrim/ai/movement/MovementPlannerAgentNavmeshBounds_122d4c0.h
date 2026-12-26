// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: adapted from the matched 0x122eca0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentNavmeshBounds, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IPipelineStageInterface: EXE_RTTI; class names and base offsets as the type information gives them, BSIntrusiveRefCounted under MovementAgent left out
// Shared11d7300: GUESS(low) STANDIN
// SmallArray1212bf0: GUESS(low) STANDIN; the merged BSTSmallArray<Element1212bf0, 4>, whose destructor is called out of line here
// unk00, unk08, unk28, unk30, unk38, unk50, unk58, unk308, unk310: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "bscore/BoxPointer_42a650.h"
#include "skyrim/ai/movement/IPipelineStageInterface.h"

// An object shared by count; the holder frees it with the last reference.
class Shared11d7300 : public BSIntrusiveRefCounted
{
public:
    ~Shared11d7300();  // callee at 0x11d7300

    std::uint8_t unk08[0xA8];  // 08
};
static_assert(sizeof(Shared11d7300) == 0xB0, "the size the holder frees");

class SmallArray1212bf0
{
public:
    ~SmallArray1212bf0();  // callee at 0x1212bf0

    std::uint64_t unk00[0x2B0 / 8];  // 00
};
static_assert(sizeof(SmallArray1212bf0) == 0x2B0, "SmallArray1212bf0 size");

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

class MovementPlannerAgentNavmeshBounds :
    public MovementAgent,             // 00
    public IMovementPlannerAgent,     // 18
    public IMovementPathManagerAgent  // 20
{
public:
    ~MovementPlannerAgentNavmeshBounds() override;

    std::uint64_t                  unk28;            // 28
    void*                          unk30;            // 30
    std::uint8_t                   unk38[0x18];      // 38
    BoxPointer<Box1212ca0>         unk50;            // 50
    SmallArray1212bf0              unk58;            // 58
    BSTSmartPointer<Shared11d7300> unk308;           // 308
    std::uint64_t                  unk310;           // 310
};
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, unk308) == 0x308, "unk308 offset");
static_assert(sizeof(MovementPlannerAgentNavmeshBounds) == 0x318, "the size its deleting destructor passes to the delete");
