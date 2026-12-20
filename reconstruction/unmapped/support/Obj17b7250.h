// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// MovementAgent: EXE_RTTI
// Obj17b7250, Creator, g_unk3350fa0: GUESS(low) STANDIN; concrete derived creator type is unknown
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class MovementAgent;

class Obj17b7250
{
public:
    struct Creator : public IBSTCreator<MovementAgent>
    {
        MovementAgent* Create() const override { return nullptr; }
        void Destroy(const MovementAgent*) const override {}
    };
    static Creator g_unk3350fa0;
};
