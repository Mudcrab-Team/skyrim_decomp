// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x279fa0 TESObjectACTI::GetBGSKeyword_140224370
// Adapted bodies: none
#include "TESObjectACTI_279fa0.h"

BGSKeyword* TESObjectACTI::GetBGSKeyword_140224370()
{
    const std::uint32_t wanted = formID;
    BGSKeyword* result = nullptr;
    std::uint32_t hash;
    HashKeyce2570(&hash, wanted);
    if (g_keywordEntries279fa0) {
        const KeywordEntry279fa0* entry = &g_keywordEntries279fa0[hash & (g_keywordCapacity279fa0 - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == wanted) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != g_keywordSentinel279fa0);
        }
    }
    return result;
}
