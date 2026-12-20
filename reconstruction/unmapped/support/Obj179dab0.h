// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// MovementAgent: EXE_RTTI
// Obj179dab0, Creator, g_unk324fd90: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class MovementHandlerAgentPlayerControls,class MovementAgent>,class BSTCreateFactoryManager<class BSFixedString,class MovementAgent,32> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class MovementAgent;

class Obj179dab0
{
public:
    struct Creator : public IBSTCreator<MovementAgent>
    {
        MovementAgent* Create() const override { return nullptr; }
        void Destroy(const MovementAgent*) const override {}
    };
    static Creator g_unk324fd90;
};
