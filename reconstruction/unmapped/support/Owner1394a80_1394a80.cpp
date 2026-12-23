// Source exposure: mixed (the pinned image listing; the included header unmapped/support/Obj1396af0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; the weak pointer and its counts are shaped as those of repository unit 0x13079c0.
// 0x1394a80 Owner1394a80::CopyTo
// CI hash: 0x1394a80 ?CopyTo@Owner1394a80@@UEBA?AV?$Holder1396af0@VBase1396af0@@@@PEAX_K@Z
// Adapted bodies: the members of WeakPtr1394a80 and ControlBlock1394a80, after WeakPtr13079c0 and CountedBase13079c0, from repository unit 0x13079c0
#include "Owner1394a80_1394a80.h"

// Copies the handler into a new stored callback and hands that to the caller as a holder of its base.
Holder1396af0<Base1396af0> Owner1394a80::CopyTo(void* a_storage, std::size_t a_size) const
{
    return MakeItem_138c050(Handler1394a80(handler), a_storage, a_size);
}
