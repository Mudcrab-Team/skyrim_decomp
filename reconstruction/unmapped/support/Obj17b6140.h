// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// BSPathingSolution: EXE_RTTI
// Obj17b6140, Creator, g_unk33509c8: GUESS(low) STANDIN; concrete derived creator type is unknown
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class BSPathingSolution;

class Obj17b6140
{
public:
    struct Creator : public IBSTCreator<BSPathingSolution>
    {
        BSPathingSolution* Create() const override { return nullptr; }
        void Destroy(const BSPathingSolution*) const override {}
    };
    static Creator g_unk33509c8;
};
