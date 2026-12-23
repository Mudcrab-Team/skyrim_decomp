// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e733b0, Table, Key, KeyHash, Value, a_key, address, unk00, unk08: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from an address and a number to four words.
struct HashTypes_e733b0
{
    // An address and a number.
    struct Key
    {
        void*         unk00;  // 00
        std::uint32_t unk08;  // 08
    };

    // Mixes the address and the number.
    struct KeyHash
    {
        UPInt operator()(const Key& a_key) const
        {
            const UPInt address = reinterpret_cast<UPInt>(a_key.unk00);
            return (address >> 6) ^ address ^ a_key.unk08;
        }
    };

    // Only the size is known.
    struct Value
    {
        std::uint64_t unk00[4];  // 00
    };

    using Table = GHash<Key, Value, KeyHash, AutoHashAllocator<0xC2>>;
};
