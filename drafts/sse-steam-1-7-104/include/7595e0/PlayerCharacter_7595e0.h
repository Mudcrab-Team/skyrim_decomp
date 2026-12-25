// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; the table shape follows the merged unit reconstruction/bsscript/SkyrimVM_9da150.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: EXE_RTTI
// CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function7595e0, PlayerCharacter::unk000, KeyedTable7595e0::GetAtKey, PlayerCharacter::table, KeyedTable7595e0, KeyedTable7595e0::Entry, KeyedTable7595e0::unk00, KeyedTable7595e0::capacity, KeyedTable7595e0::unk08, KeyedTable7595e0::sentinel, KeyedTable7595e0::unk18, KeyedTable7595e0::entries, Entry::key, Entry::payload, Entry::chain: GUESS(low)
#pragma once

#include <cstdint>

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_result, std::uint64_t a_key);
};

// A scatter table from a 64-bit key to a 64-bit value.
struct KeyedTable7595e0
{
    struct Entry
    {
        // 00
        std::uint64_t key;
        // 08
        std::uint64_t payload;
        // 10
        Entry* chain;
    };

    // Looks the key up in its bucket chain; stores the value in a_out and returns true when found.
    bool GetAtKey(std::uint64_t a_key, std::uint64_t& a_out) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, a_key);
        if (!entries) {
            return false;
        }
        Entry* entry = &entries[(capacity - 1) & hash];
        if (!entry->chain) {
            return false;
        }
        do {
            if (entry->key == a_key) {
                a_out = entry->payload;
                return true;
            }
            entry = entry->chain;
        } while (entry != sentinel);
        return false;
    }

    // 00
    std::uint8_t unk00[0x4];
    // 04
    std::uint32_t capacity;
    // 08
    std::uint8_t unk08[0x8];
    // 10
    Entry* sentinel;
    // 18
    std::uint8_t unk18[0x8];
    // 20
    Entry* entries;
};

class PlayerCharacter
{
public:
    // Returns the low 32 bits of the value stored for the key, or zero when the key is zero or absent.
    std::uint32_t Function7595e0(std::uint64_t a_key);

    // 00
    std::uint8_t unk000[0x428];
    // 428
    KeyedTable7595e0 table;
};
