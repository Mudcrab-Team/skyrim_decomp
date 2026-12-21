// Source exposure: mixed (pinned-image observations; community-generated names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x5c3130 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c3130): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none
// 0x1f8bc0 Owner1f8bc0::Function1f8bc0
// CI hash: 0x1f8bc0 ?Function1f8bc0@Owner1f8bc0@@QEAAXPEAUNiAVObject@@@Z
#include "Owner1f8bc0.h"

// Builds an AttachRootPointer from value and assigns it to attachRoot.
void Owner1f8bc0::Function1f8bc0(NiAVObject* value)
{
    AttachRootPointer root(value);
    attachRoot = root;
}
