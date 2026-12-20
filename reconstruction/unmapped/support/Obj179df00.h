// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// MovementMessage: EXE_RTTI
// Obj179df00, Creator, g_unk324fe00: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterPathing<class MovementMessageActorCollision,class BSTSmartPointerPathingFactoryManager<class MovementMessage,64> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class MovementMessage;

class Obj179df00
{
public:
    struct Creator : public IBSTCreator<MovementMessage>
    {
        MovementMessage* Create() const override { return nullptr; }
        void Destroy(const MovementMessage*) const override {}
    };
    static Creator g_unk324fe00;
};
