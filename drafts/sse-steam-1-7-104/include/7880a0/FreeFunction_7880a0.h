// Source exposure: mixed (pinned image listing and merged project declarations, including community, sibling, map and CrashLogger PDB names).
// Code origin: Original reconstruction from the pinned listing using ProcessLists_219e570.h and Actor.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7880a0, VisitHighControllers, a_lists, a_context, action, actor, controller, i: GUESS(low)
// MovementControllerAIAdapter, IMovementControllerNPCFunctor: EXE_RTTI
// ControllerContext7880a0, Visit, context, a_controller, a_visitor: GUESS(low)
#pragma once

#include "../../../../reconstruction/skyrim/ai/ProcessLists_219e570.h"

class ControllerContext7880a0;

struct IMovementControllerNPCFunctor
{
    virtual ~IMovementControllerNPCFunctor() = default;  // 00
    virtual void Visit(MovementControllerNPC* a_controller) = 0;  // 01
};

struct MovementControllerAIAdapter : public IMovementControllerNPCFunctor
{
    // Save the context used by the visitor.
    explicit MovementControllerAIAdapter(ControllerContext7880a0* a_context) : context(a_context) {}
    ~MovementControllerAIAdapter() override {}  // 00
    void Visit(MovementControllerNPC* a_controller) override;  // 01

    ControllerContext7880a0* context;  // 08
};
static_assert(sizeof(MovementControllerAIAdapter) == 0x10, "Controller action size");

void Function7880a0(ProcessLists* a_lists, ControllerContext7880a0* a_context);  // compared: 0x7880a0
