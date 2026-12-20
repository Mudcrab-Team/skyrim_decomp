// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// IAIWorldLocation: EXE_RTTI
// Obj178b140, Creator, g_unk20b0f78: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class BGSAIWorldLocationInteriorCell,class IAIWorldLocation>,class BGSAIWorldLocationFactory>
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class IAIWorldLocation;

class Obj178b140
{
public:
    struct Creator : public IBSTCreator<IAIWorldLocation>
    {
        IAIWorldLocation* Create() const override { return nullptr; }
        void Destroy(const IAIWorldLocation*) const override {}
    };
    static Creator g_unk20b0f78;
};
