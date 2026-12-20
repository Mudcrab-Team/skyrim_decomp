// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// BSPathingRequest: EXE_RTTI
// Obj178deb0, Creator, g_unk31ee9f0: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class PathingRequestSafeStraightLine,class BSPathingRequest>,class BSTSmartPointerPathingFactoryManager<class BSPathingRequest,64> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class BSPathingRequest;

class Obj178deb0
{
public:
    struct Creator : public IBSTCreator<BSPathingRequest>
    {
        BSPathingRequest* Create() const override { return nullptr; }
        void Destroy(const BSPathingRequest*) const override {}
    };
    static Creator g_unk31ee9f0;
};
