// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// IUIMessageData: EXE_RTTI
// Obj17abb90, Creator, g_unk3258b10: GUESS(low) STANDIN; concrete derived creator type is unknown
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class IUIMessageData;

class Obj17abb90
{
public:
    struct Creator : public IBSTCreator<IUIMessageData>
    {
        IUIMessageData* Create() const override { return nullptr; }
        void Destroy(const IUIMessageData*) const override {}
    };
    static Creator g_unk3258b10;
};
