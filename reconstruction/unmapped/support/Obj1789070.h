// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// BShkNonTransformController: EXE_RTTI
// Obj1789070, Creator, g_unk31e1110: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class BGShkPhonemeController,class BShkNonTransformController>,class BSTCreateFactoryManager<class BSFixedString,class BShkNonTransformController,32> >
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class BShkNonTransformController;

class Obj1789070
{
public:
    struct Creator : public IBSTCreator<BShkNonTransformController>
    {
        BShkNonTransformController* Create() const override { return nullptr; }
        void Destroy(const BShkNonTransformController*) const override {}
    };
    static Creator g_unk31e1110;
};
