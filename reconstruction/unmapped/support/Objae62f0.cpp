// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xae62f0 Objae62f0::Functionae62f0
// CI hash: 0xae62f0 ?Functionae62f0@Objae62f0@@SAPEAXXZ
// Adapted bodies: none.
#include "Objae62f0.h"
// Builds a local group, invokes its leaf member with 0 and returns the group's virtual table pointer, as
// matched 0xaaa4b0 does.
void* Objae62f0::Functionae62f0()
{
    Groupae62f0 group;
    group.leaf.Invoke(0);
    return *reinterpret_cast<void**>(&group);
}
