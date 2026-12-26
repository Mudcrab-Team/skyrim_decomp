// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from 0xd83840 (reconstruction/thirdparty/scaleform/HashTypes_d83840.cpp): original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e573a0, Table: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"
#include "HeapString.h"

// A map from a number of eight bytes to a string.
struct HashTypes_e573a0
{
    using Table = GHash<std::uint64_t, HeapString, GFixedSizeHash<std::uint64_t>, AutoHashAllocator<0x2>>;
};
