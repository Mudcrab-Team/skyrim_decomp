// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc496c0 Objc496c0::Functionc496c0
// CI hash: 0xc496c0 ?Functionc496c0@Objc496c0@@SAPEAXXZ
// Adapted bodies: none.
#include "Objc496c0.h"
// Builds a local group, invokes its leaf member with 0 and returns the group's virtual table pointer, as
// matched 0xaaa4b0 does.
void* Objc496c0::Functionc496c0()
{
    Groupc496c0 group;
    group.leaf.Invoke(0);
    return *reinterpret_cast<void**>(&group);
}
