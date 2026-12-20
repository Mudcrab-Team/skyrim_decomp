// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// BGSSoundDescriptor: EXE_RTTI
// Obj174a2b0, Creator, g_unk31dfae8: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class BGSStandardSoundDef,class BGSSoundDescriptor>,class BSTCreateFactoryManager<unsigned int,class BGSSoundDescriptor,8> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class BGSSoundDescriptor;

class Obj174a2b0
{
public:
    struct Creator : public IBSTCreator<BGSSoundDescriptor>
    {
        BGSSoundDescriptor* Create() const override { return nullptr; }
        void Destroy(const BGSSoundDescriptor*) const override {}
    };
    static Creator g_unk31dfae8;
};
