// Source exposure: binary-analysis (the pinned image listing and its vtable layout).
// Code origin: original; the compared function is the compiler-generated this-adjusting destructor thunk.
// SPDX-License-Identifier: CC0-1.0
// 0x13cb760 Owner13cb780::~Owner13cb780
// CI hash: 0x13cb760 ??_EOwner13cb780@@WBCA@EAAPEAXI@Z
// Adapted bodies: none
#include "Owner13cb780.h"

// Constructing the owner emits its tables, the deleting destructor and the thunk that
// moves a secondary-base pointer back to the whole object before deleting it.
Owner13cb780::Owner13cb780()
{
}
