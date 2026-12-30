// Source exposure: mixed (the pinned image listing; the merged bsscript/BSTScatterTableBase_9bb380.cpp; the sources of the included bsscript/BSTScatterTableBase_9bb380.h, community declarations and 2013 linker map names among them, labelled there).
// Code origin: written from the pinned image listing; the steps are those of the merged BSTScatterTableBase_9bb380.cpp; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableBase<std::uint32_t, std::uint32_t>::ReleaseEntries and KillTable follow those of the merged BSTScatterTableBase_9bb380.cpp
// BSTScatterTableBase, KillTable, ReleaseEntries, ClearEachImpl, entries, g_memoryManager, g_memoryManagerState, MemoryManagerReady, EnsureInit, Free: from bsscript/BSTScatterTableBase_9bb380.h, labelled there
// PassTable1561d70, Leaf1562020Pass, a_key, a_value, storage: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTScatterTableBase_9bb380.h"

// A table that maps one 32-bit number to another.
using PassTable1561d70 = BSTScatterTableBase<std::uint32_t, std::uint32_t>;

template <> void PassTable1561d70::ReleaseEntries();
// noexcept: the target's exception data has a terminate state covering this call
template <> void PassTable1561d70::KillTable() noexcept;

// Called for every entry that goes; a unit in unmapped/leaves declares the function at this address as Leaf1562020::Invoke, without the two arguments.
// noexcept: nothing in the callee can throw, it returns at once, and the target's exception data has no state for this call
void Leaf1562020Pass(const std::uint32_t& a_key, const std::uint32_t& a_value) noexcept;  // callee at 0x1562020
