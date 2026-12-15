// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5382a0 BGSStoryManagerQuestNode::Function5382a0
// Adapted bodies: none
#include "BGSStoryManagerQuestNode_5382a0.h"

// Returns the hours-until-reset stored for a quest, or zero when the
// quest has no entry in the table at 0x90.
float BGSStoryManagerQuestNode::Function5382a0(TESQuest* a_quest)
{
    float result = 0.0f;
    unsigned int hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_quest));
    if (!perQuestHoursUntilReset.entries) {
        return 0.0f;
    }
    PerQuestHoursEntry* entry = &perQuestHoursUntilReset.entries[(perQuestHoursUntilReset.capacity - 1) & hash];
    if (!entry->next) {
        return 0.0f;
    }
    do {
        if (entry->key == a_quest) {
            result = entry->value;
            break;
        }
        entry = entry->next;
    } while (entry != perQuestHoursUntilReset.sentinel);
    return result;
}
