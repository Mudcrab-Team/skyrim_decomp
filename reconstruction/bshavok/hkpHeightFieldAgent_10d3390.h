// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpHeightFieldAgent: EXE_RTTI
// AgentConvexShape, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, GetSphereCount, sphereCount, a_bodyA, a_manager: GUESS(low)
#pragma once

#include "hkpSymmetricAgentLinearCast_c7bc10.h"

// The part of a convex shape that the agent calls; the slots before are not declared by name.
class AgentConvexShape
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual std::int32_t GetSphereCount() const;  // 0B
};
