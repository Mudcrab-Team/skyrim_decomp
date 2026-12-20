// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// IProcedure: EXE_RTTI
// Obj178b770, Creator, g_unk20b1740: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class BGSProcedureHoldPosition,class IProcedure>,class BSTCreateFactoryManager<class BSFixedString,class IProcedure,256> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class IProcedure;

class Obj178b770
{
public:
    struct Creator : public IBSTCreator<IProcedure>
    {
        IProcedure* Create() const override { return nullptr; }
        void Destroy(const IProcedure*) const override {}
    };
    static Creator g_unk20b1740;
};
