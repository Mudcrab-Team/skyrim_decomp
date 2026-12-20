// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// IMovementParameters: EXE_RTTI
// Obj179d8b0, Creator, g_unk324f098: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class MovementParametersFixed,class IMovementParameters>,class BSTSmartPointerPathingFactoryManager<class IMovementParameters,64> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class IMovementParameters;

class Obj179d8b0
{
public:
    struct Creator : public IBSTCreator<IMovementParameters>
    {
        IMovementParameters* Create() const override { return nullptr; }
        void Destroy(const IMovementParameters*) const override {}
    };
    static Creator g_unk324f098;
};
