// Source exposure: mixed (public community declarations and analysis of the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction using the pinned image and public declarations.
// Adapted bodies: none
// 0x399a90 BGSQuestInstanceTextGlobalValueLayout::UpdateGlobalValue
// CI hash: 0x399a90 ?UpdateGlobalValue@BGSQuestInstanceTextGlobalValueLayout@@QEAA_NPEAUQuestGlobalLayout@@@Z
// Cookbook: 0x399a90 34
#include "BGSQuestInstanceTextGlobalValueLayout.h"

// Refreshes the cached value for the first matching quest-instance global.
bool BGSQuestInstanceTextGlobalValueLayout::UpdateGlobalValue(QuestGlobalLayout* a_global)
{
    const auto count = valueData.size;
    bool updated = false;
    if (count != 0) {
        auto* entry = valueData.data;
        auto* const end = entry + count;
        while (entry != end) {
            if (entry->global == a_global) {
                entry->value = a_global->value;
                updated = true;
                break;
            }
            ++entry;
        }
    }

    return updated;
}
