// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// BSPathingDoor: EXE_RTTI
// Obj178dd00, Creator, g_unk31ed930: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class PathingDoor,class BSPathingDoor>,class BSTSmartPointerPathingFactoryManager<class BSPathingDoor,64> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class BSPathingDoor;

class Obj178dd00
{
public:
    struct Creator : public IBSTCreator<BSPathingDoor>
    {
        BSPathingDoor* Create() const override { return nullptr; }
        void Destroy(const BSPathingDoor*) const override {}
    };
    static Creator g_unk31ed930;
};
