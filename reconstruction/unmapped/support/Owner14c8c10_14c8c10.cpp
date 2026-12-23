// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array and pointer draw on sibling game code, type information and community headers; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the list and its members are used as unmapped/support/List6b7650.h defines them.
// 0x14c8c10 List6b7650<Owner14c8c10, BSTArrayHeapAllocator>::Add
// Adapted bodies: none; the instantiated body stands in unmapped/support/List6b7650.h
// CI hash: 0x14c8c10 ?Add@?$List6b7650@UOwner14c8c10@@VBSTArrayHeapAllocator@@@@QEAAI$$QEAUOwner14c8c10@@@Z
#include "Owner14c8c10_14c8c10.h"

// Appends a copy of the temporary a_value and returns its index.
// NOTE: original does not check that there was room.
template std::uint32_t List6b7650<Owner14c8c10, BSTArrayHeapAllocator>::Add(Owner14c8c10&& a_value);
