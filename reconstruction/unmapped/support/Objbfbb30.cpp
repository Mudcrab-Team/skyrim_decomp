// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbfbb30 Objbfbb30::Functionbfbb30
// CI hash: 0xbfbb30 ?Functionbfbb30@Objbfbb30@@SAPEAXXZ
// Adapted bodies: none.
#include "Objbfbb30.h"
// Builds a local group, invokes its leaf member with 0 and returns the group's virtual table pointer, as
// matched 0xaaa4b0 does.
void* Objbfbb30::Functionbfbb30()
{
    Groupbfbb30 group;
    group.leaf.Invoke(0);
    return *reinterpret_cast<void**>(&group);
}
