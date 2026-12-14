// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd6eeb0 BSInputDevice::Functiond6eeb0
// Adapted bodies: none
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "BSInputDevice_d6eeb0.h"

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t* a_result, std::uint64_t a_value);
};

namespace
{
    // HashEntry: GUESS(low); entry layout read from the offsets the body touches
    struct HashEntry
    {
        std::uint64_t key;
        std::uint32_t value;
        std::uint32_t unk0C;
        HashEntry* next;
    };
    static_assert(sizeof(HashEntry) == 0x18, "HashEntry size");
}

std::int32_t BSInputDevice::Functiond6eeb0(void* const& a_keyHolder)
{
    std::int32_t result = -1;
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(&hash, reinterpret_cast<std::uint64_t>(a_keyHolder));
    HashEntry* table = static_cast<HashEntry*>(table68);
    if (!table)
    {
        return result;
    }
    std::uint64_t index = (bucketCount4C - 1) & hash;
    HashEntry* entry = table + index;
    if (!entry->next)
    {
        return result;
    }
    do
    {
        if (entry->key == reinterpret_cast<std::uint64_t>(a_keyHolder))
        {
            result = static_cast<std::int32_t>(entry->value);
            break;
        }
        entry = entry->next;
    } while (entry != static_cast<HashEntry*>(sentinel58));
    return result;
}
