// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: names from the inventory and the pinned image listing; the destructor body is written from the listing
// SPDX-License-Identifier: CC0-1.0
// 0x995ea0 DeletingLeaf995ea0::~DeletingLeaf995ea0
// CI hash: 0x995ea0 ??_GDeletingLeaf995ea0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DeletingLeaf995ea0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
DeletingLeaf995ea0::DeletingLeaf995ea0()
{
}

// The complete destructor is inline so the emitted deleting destructor stores the vptr
// before the conditional sized delete, as the listing shows.
DeletingLeaf995ea0::~DeletingLeaf995ea0()
{
}
