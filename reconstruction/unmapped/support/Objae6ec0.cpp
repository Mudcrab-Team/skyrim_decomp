// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xae6ec0 Objae6ec0::Functionae6ec0
// CI hash: 0xae6ec0 ?Functionae6ec0@Objae6ec0@@SAPEAXXZ
// Adapted bodies: none.
#include "Objae6ec0.h"
// Builds a local group, invokes its leaf member with 0 and returns the group's virtual table pointer, as
// matched 0xaaa4b0 does.
void* Objae6ec0::Functionae6ec0()
{
    Groupae6ec0 group;
    group.leaf.Invoke(0);
    return *reinterpret_cast<void**>(&group);
}
