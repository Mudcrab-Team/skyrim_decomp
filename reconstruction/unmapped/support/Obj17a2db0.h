// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// CombatObject: EXE_RTTI
// Obj17a2db0, Creator, g_unk3255a58: GUESS(low) STANDIN; concrete derived creator type is unknown
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class CombatObject;

class Obj17a2db0
{
public:
    struct Creator : public IBSTCreator<CombatObject>
    {
        CombatObject* Create() const override { return nullptr; }
        void Destroy(const CombatObject*) const override {}
    };
    static Creator g_unk3255a58;
};
