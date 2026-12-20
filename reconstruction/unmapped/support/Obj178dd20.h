// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// BSPathingLockData: EXE_RTTI
// Obj178dd20, Creator, g_unk31edf70: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class PathingLockData,class BSPathingLockData>,class BSTSmartPointerPathingFactoryManager<class BSPathingLockData,64> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class BSPathingLockData;

class Obj178dd20
{
public:
    struct Creator : public IBSTCreator<BSPathingLockData>
    {
        BSPathingLockData* Create() const override { return nullptr; }
        void Destroy(const BSPathingLockData*) const override {}
    };
    static Creator g_unk31edf70;
};
