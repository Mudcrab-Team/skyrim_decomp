// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// IPackageData: EXE_RTTI
// Obj178b020, Creator, g_unk20b0f48: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class BGSPackageDataLocationWrapper,class IPackageData>,class BSTCreateFactoryManager<class BSFixedString,class IPackageData,256> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class IPackageData;

class Obj178b020
{
public:
    struct Creator : public IBSTCreator<IPackageData>
    {
        IPackageData* Create() const override { return nullptr; }
        void Destroy(const IPackageData*) const override {}
    };
    static Creator g_unk20b0f48;
};
