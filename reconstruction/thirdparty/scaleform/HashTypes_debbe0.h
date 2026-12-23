// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_debbe0, Table, Key, unk00: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from two words to a word.
struct HashTypes_debbe0
{
    // Two words, hashed byte by byte.
    struct Key
    {
        std::uint64_t unk00[2];  // 00
    };

    using Table = GHash<Key, std::uint64_t, GFixedSizeHash<Key>, AutoHashAllocator<0x2>>;
};
