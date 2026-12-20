// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// RefrInteraction: EXE_RTTI
// Obj179ac30, Creator, g_unk20b7158: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class MountInteraction,class RefrInteraction>,class BSTCreateFactoryManager<enum RefrInteraction::INTERACT_METHOD,class RefrInteraction,1> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class RefrInteraction;

class Obj179ac30
{
public:
    struct Creator : public IBSTCreator<RefrInteraction>
    {
        RefrInteraction* Create() const override { return nullptr; }
        void Destroy(const RefrInteraction*) const override {}
    };
    static Creator g_unk20b7158;
};
