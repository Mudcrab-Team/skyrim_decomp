// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d085d0, Table: STANDIN GUESS(low)
// GHashSetBase, GHashsetEntry, GlobalHashAllocator, PointerHash, Clear, SetRawCapacity: from thirdparty/scaleform/GHashSetBase.h, labelled there
// a_memAddr, a_key, a_hashValue, a_newSize: GUESS(low)
// GFxResource: GUESS(low) STANDIN; the key is taken to be a resource pointer because the matched clear function called here (0xd07a40) holds such a set
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

class GFxResource;

// A set of resources, without stored hashes.
struct HashTypes_d085d0
{
    using Table = GHashSetBase<GFxResource*, PointerHash<GFxResource>, GlobalHashAllocator<0x2>, GHashsetEntry<GFxResource*, PointerHash<GFxResource>>>;
};

// noinline: the target calls this copy out of line, at 0xd07a40.
template <>
void HashTypes_d085d0::Table::Clear();
// noinline: the target calls this copy out of line, at 0xd065d0.
template <>
template <>
void HashTypes_d085d0::Table::Add<GFxResource*>(void* a_memAddr, GFxResource* const& a_key, UPInt a_hashValue);
