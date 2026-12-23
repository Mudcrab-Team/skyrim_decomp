// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_PathingRequestClosestGoalBuilderRegistration: GUESS(low) STANDIN
// PathingRequestClosestGoal, PathingRequestClosestGoal::PathBuilder: EXE_RTTI; only the builder scoped in the request is declared
#pragma once
#include "AutoRegisterPathBuilderFactory.h"

class PathingRequestClosestGoal
{
public:
    struct PathBuilder : public IPathBuilderFactoryBase
    {
        void Slot01() override;
    };
};
