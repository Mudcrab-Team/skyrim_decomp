// Source exposure: mixed (the pinned image listing; the public sibling decompilation f4_decomp; unmapped/support/Item13f9120.h and unmapped/support/HookAllocator139b460.h, labelled there).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h; the item is Item13f9120 of Item13f9120.h; std::allocator::construct repeats the one step of the standard library's member.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1429b0000_e_o2.cpp:527 resembles std::allocator::construct (CC0-1.0); nothing was adapted from it
// Item13f9120: GUESS(low) STANDIN; from Item13f9120.h, labelled there
// HookAllocator139b460, HookedVector139b460: from unmapped/support/HookAllocator139b460.h, labelled there
// item: GUESS(low)
// std::allocator, std::allocator::construct: GUESS(low); the standard library's own names; that 0x13f9120 is this member is a guess, from the first argument it is given and does not read
#pragma once

#include <memory>
#include <new>

#include "HookAllocator139b460.h"
#include "Item13f9120.h"

// Makes an empty item in the memory given, as the standard library's own member does.
template <>
template <>
// noinline: own body at 0x13f9120, which the merged Item13f9120 unit compares and takes by guess to be this member; _Emplace_reallocate calls it.
__declspec(noinline) void std::allocator<Item13f9120>::construct<Item13f9120>(Item13f9120* item)
{
    ::new (static_cast<void*>(item)) Item13f9120();
}

// noinline: own body at 0x14021e0, which _Emplace_reallocate calls.
template <>
void std::vector<Item13f9120, HookAllocator139b460<Item13f9120>>::_Change_array(Item13f9120* const, const std::size_t, const std::size_t);  // callee at 0x14021e0
