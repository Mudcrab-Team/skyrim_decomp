// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d2ff80, Table, Key, KeyHash, Values, kHasNumber, a_key, a_src, unk00, unk04, unk08, unk0C: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

// A map from a small key to an array of values.
struct HashTypes_d2ff80
{
    // A flag word and a number that counts only when the flag is set.
    struct Key
    {
        // Set when unk08 is part of the hash.
        static constexpr std::uint32_t kHasNumber = 0x20000;

        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        std::int16_t  unk08;  // 08
        std::uint32_t unk0C;  // 0C
    };

    // The flag word, mixed with the number if there is one.
    struct KeyHash
    {
        UPInt operator()(const Key& a_key) const
        {
            UPInt hash = a_key.unk00;
            if (a_key.unk00 & Key::kHasNumber) {
                hash ^= static_cast<SPInt>(a_key.unk08);
            }
            return hash;
        }
    };

    // Three words that own script values; the merged destructor at 0xd30610 frees them.
    struct Values
    {
        Values(const Values& a_src);          // callee at 0xd30250, declared only
        ~Values();                            // callee at 0xd30610, declared only
        void operator=(const Values& a_src);  // callee at 0xd30b60, declared only

        std::uint64_t unk00[3];  // 00
    };

    using Table = GHash<Key, Values, KeyHash, AutoHashAllocator<0x143>>;
};
