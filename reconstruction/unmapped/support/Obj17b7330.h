// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// MovementArbiter: EXE_RTTI
// Obj17b7330, Creator, g_unk3351010: GUESS(low) STANDIN; concrete derived creator type is unknown
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class MovementArbiter;

class Obj17b7330
{
public:
    struct Creator : public IBSTCreator<MovementArbiter>
    {
        MovementArbiter* Create() const override { return nullptr; }
        void Destroy(const MovementArbiter*) const override {}
    };
    static Creator g_unk3351010;
};
