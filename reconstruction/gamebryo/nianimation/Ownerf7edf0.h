// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; community declarations; sibling symbol-file names).
// Code origin: Stamped as a twin of matched 0xf69680 (gamebryo/nianimation/NiTransformController_f69680): source copied, names replaced by placeholders.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// ObjectBasef69680, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line, standing for the leading whole object, which the stub left undeclared
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Functionf7edf0, Ownerf7edf0: GUESS(low) STANDIN
// IsTransformController: GUESS(low) STANDIN
#pragma once
#include "NiTransformController.h"

class Ownerf7edf0 : public ObjectBasef69680
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Build an empty object for the stream loader.
    static NiObject* Functionf7edf0();
    static NiObject* CreateStreamObject();

    virtual std::uint8_t IsTransformController() const;
};
static_assert(sizeof(Ownerf7edf0) == 0x50, "the allocation size both factories request");
