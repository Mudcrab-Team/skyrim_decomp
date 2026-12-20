// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// BSIMusicTrack: EXE_RTTI
// Obj1749f40, Creator, g_unk31df620: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class BGSMusicPaletteTrack,class BSIMusicTrack>,class BSTCreateFactoryManager<unsigned int,class BSIMusicTrack,8> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class BSIMusicTrack;

class Obj1749f40
{
public:
    struct Creator : public IBSTCreator<BSIMusicTrack>
    {
        BSIMusicTrack* Create() const override { return nullptr; }
        void Destroy(const BSIMusicTrack*) const override {}
    };
    static Creator g_unk31df620;
};
