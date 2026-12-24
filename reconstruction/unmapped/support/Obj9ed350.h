// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Obj9ed350, unk08, unk10: GUESS(low) STANDIN; guess: script arguments made of a pair of game references
// BSScript::IFunctionArguments, TESObjectREFR, BSHandleRefObject: from bsscript/SingleActorArgument_9f0c30.h and bscore/HandleReference.h, labelled there
// GameReference9ed350, GameReference9ed350::Release, reference: GUESS(low) STANDIN
#pragma once

#include "bscore/HandleReference.h"
#include "bsscript/SingleActorArgument_9f0c30.h"

// Holds one reference to a game reference.
class GameReference9ed350
{
public:
    ~GameReference9ed350()
    {
        if (reference) {
            Release(&reference->counted);
        }
    }

    static void Release(BSHandleRefObject* a_object)
    {
        // atomic: the count is shared between threads
        const long count = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&a_object->_refCount), -1) - 1;
        if ((count & BSHandleRefObject::kRefCountMask) == 0) {
            a_object->DeleteThis();
        }
    }

    TESObjectREFR* reference;  // 00
};

class Obj9ed350 : public BSScript::IFunctionArguments
{
public:
    Obj9ed350();
    // The destructor is implicit. compared: 0x9ed350

    GameReference9ed350 unk08;  // 08
    GameReference9ed350 unk10;  // 10
};
static_assert(sizeof(Obj9ed350) == 0x18, "Obj9ed350 size");
