// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: adapted from unmapped/buffers/InlineVector139c0d0.cpp (this project, CC0-1.0); the element is that of unmapped/support/HookAllocator139b460.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; the compared body is that of unmapped/buffers/InlineVector139c0d0.h.
// InlineVector139c0d0, push_back: GUESS(low)
// Item1455f70, HookAllocator12655f0: from the included headers, labelled there
#pragma once

#include "InlineVector139c0d0.h"
#include "../support/HookAllocator139b460.h"

// noinline: the target calls this instance out of line, at 0x14575e0.
template <>
void std::vector<Item1455f70, HookAllocator12655f0<Item1455f70>>::push_back(Item1455f70&&);
