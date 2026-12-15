// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2930 TESTopicInfo::Function3f2930
// Adapted bodies: none
#include "TESTopicInfo_3f2930.h"

// Looks this topic info up in the global open-addressing table (masked hash) and walks
// the collision chain comparing keys; returns the slot's payload for a hit, null otherwise.
void* TESTopicInfo::Function3f2930()
{
    void* result = nullptr;
    const TESTopicInfo* const key = this;
    std::uint32_t crc;
    CRC32Calculator::SizeOf64(crc, reinterpret_cast<std::uint64_t>(this));
    TopicInfoLookupEntry* bucket = g_topicInfoLookup;
    if (bucket) {
        TopicInfoLookupEntry* entry = &bucket[(g_topicInfoLookupMask - 1) & crc];
        if (entry->next) {
            TopicInfoLookupEntry* end = g_topicInfoChainEnd;
            do {
                if (entry->key == key) {
                    result = entry->value;
                    break;
                }
                entry = entry->next;
            } while (entry != end && !result);
        }
    }
    return result;
}
