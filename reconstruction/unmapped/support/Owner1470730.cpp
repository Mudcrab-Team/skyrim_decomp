// Source exposure: binary-analysis (the pinned image listing and its vtable layout).
// Code origin: original; the compared function is the compiler-generated this-adjusting destructor thunk.
// SPDX-License-Identifier: CC0-1.0
// 0x1470650 Owner1470730::~Owner1470730
// CI hash: 0x1470650 ??_EOwner1470730@@WBCA@EAAPEAXI@Z
// Adapted bodies: none
#include "Owner1470730.h"

// Constructing the owner emits its tables, the deleting destructor and the thunk that
// moves a secondary-base pointer back to the whole object before deleting it.
Owner1470730::Owner1470730()
{
}
