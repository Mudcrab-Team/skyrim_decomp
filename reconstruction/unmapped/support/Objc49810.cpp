// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc49810 Objc49810::Functionc49810
// CI hash: 0xc49810 ?Functionc49810@Objc49810@@SAPEAXXZ
// Adapted bodies: none.
#include "Objc49810.h"
// Builds a local group, invokes its leaf member with 0 and returns the group's virtual table pointer, as
// matched 0xaaa4b0 does.
void* Objc49810::Functionc49810()
{
    Groupc49810 group;
    group.leaf.Invoke(0);
    return *reinterpret_cast<void**>(&group);
}
