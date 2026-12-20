// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// Actor, BSFixedStringCI, IHandlerFunctor: EXE_RTTI
// Obj17a0190, Creator, g_unk3252438: GUESS(low) STANDIN; concrete derived creator type is unknown
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class Actor;
class BSFixedStringCI;
template <class, class> class IHandlerFunctor;

class Obj17a0190
{
public:
    struct Creator : public IBSTCreator<IHandlerFunctor<Actor, BSFixedStringCI>>
    {
        IHandlerFunctor<Actor, BSFixedStringCI>* Create() const override { return nullptr; }
        void Destroy(const IHandlerFunctor<Actor, BSFixedStringCI>*) const override {}
    };
    static Creator g_unk3252438;
};
