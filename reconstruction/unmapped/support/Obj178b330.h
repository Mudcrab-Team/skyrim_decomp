// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// IProcedureTreeItem: EXE_RTTI
// Obj178b330, Creator, g_unk20b0f98: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class BGSProcedureTreeSimultaneous,class IProcedureTreeItem>,class BSTCreateFactoryManager<class BSFixedString,class IProcedureTreeItem,32> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class IProcedureTreeItem;

class Obj178b330
{
public:
    struct Creator : public IBSTCreator<IProcedureTreeItem>
    {
        IProcedureTreeItem* Create() const override { return nullptr; }
        void Destroy(const IProcedureTreeItem*) const override {}
    };
    static Creator g_unk20b0f98;
};
