// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp), with the constructor inline. Stamped as a twin of matched 0x10c16c0 (bshavok/BhkBlendController_10c16c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// ObjectBase10c16c0, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// Functionf67c30, Ownerf67c30: GUESS(low) STANDIN
// CreateStreamObject: GUESS(low) STANDIN
#pragma once
#include "BhkBlendController_10c16c0.h"

class Ownerf67c30 : public ObjectBase10c16c0
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Ownerf67c30() = default;

    // Build an empty object for the stream loader.
    static NiObject* Functionf67c30();
    static NiObject* CreateStreamObject();
};
static_assert(sizeof(Ownerf67c30) == 0x48, "the allocation size both factories request");
