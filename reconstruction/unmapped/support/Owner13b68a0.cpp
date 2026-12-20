// Source exposure: binary-analysis (the pinned image listing and its vtable layout).
// Code origin: original; the compared function is the compiler-generated this-adjusting destructor thunk.
// SPDX-License-Identifier: CC0-1.0
// 0x13b681c Owner13b68a0::~Owner13b68a0
// CI hash: 0x13b681c ??_EOwner13b68a0@@WBCA@EAAPEAXI@Z
// Adapted bodies: none
#include "Owner13b68a0.h"

// Constructing the owner emits its tables, the deleting destructor and the thunk that
// moves a secondary-base pointer back to the whole object before deleting it.
Owner13b68a0::Owner13b68a0()
{
}
