// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// MovementMessage: EXE_RTTI
// Obj17b6b10, Creator, g_unk3350ab8: GUESS(low) STANDIN; concrete derived creator type is unknown
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class MovementMessage;

class Obj17b6b10
{
public:
    struct Creator : public IBSTCreator<MovementMessage>
    {
        MovementMessage* Create() const override { return nullptr; }
        void Destroy(const MovementMessage*) const override {}
    };
    static Creator g_unk3350ab8;
};
