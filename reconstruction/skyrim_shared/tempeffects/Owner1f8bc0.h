// Source exposure: mixed (pinned-image observations; community-generated names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x5c3130 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c3130): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// NiAVObject, AttachRootPointer: GUESS(low); declared in the included header
// Function1f8bc0, Owner1f8bc0: GUESS(low) STANDIN
// attachRoot, unk08: GUESS(low) STANDIN
// root, vtable: GUESS(low) STANDIN; placeholder names
// value: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include "RefAttachTechniqueInput_5c3130.h"

struct Owner1f8bc0 {
    void* vtable;      // 00
    void* unk08;       // 08
    AttachRootPointer attachRoot;  // 10
    void Function1f8bc0(NiAVObject* value);
};
static_assert(offsetof(Owner1f8bc0, attachRoot) == 0x10, "attach root offset");
