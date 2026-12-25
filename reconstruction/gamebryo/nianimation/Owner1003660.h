// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp), with the constructor inline. Stamped as a twin of matched 0x157c9a0 (gamebryo/nianimation/BSNiAlphaPropertyTestRefController_157c9a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// ObjectBase157c9a0, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// Function1003660, Owner1003660: GUESS(low) STANDIN
// CreateStreamObject: GUESS(low) STANDIN
#pragma once
#include "BSNiAlphaPropertyTestRefController_157c9a0.h"

class Owner1003660 : public ObjectBase157c9a0
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Owner1003660() = default;

    // Build an empty object for the stream loader.
    static NiObject* Function1003660();
    static NiObject* CreateStreamObject();
};
static_assert(sizeof(Owner1003660) == 0x50, "the allocation size both factories request");
