// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbfbc40 Objbfbc40::Functionbfbc40
// CI hash: 0xbfbc40 ?Functionbfbc40@Objbfbc40@@SAPEAXXZ
// Adapted bodies: none.
#include "Objbfbc40.h"
// Builds a local group, invokes its leaf member with 0 and returns the group's virtual table pointer, as
// matched 0xaaa4b0 does.
void* Objbfbc40::Functionbfbc40()
{
    Groupbfbc40 group;
    group.leaf.Invoke(0);
    return *reinterpret_cast<void**>(&group);
}
