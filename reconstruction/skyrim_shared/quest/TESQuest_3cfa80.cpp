// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included list header).
// Code origin: original reconstruction from the pinned image listing, except the adapted body named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: QuestStageList::AddTail from fo4-private@1b765c70 (author-permission), as in the merged bscore/BSSimpleList_3df0e0.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210
// node, last: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3cfa80 TESQuest::AddStageInOrder
#include "TESQuest_3cfa80.h"

// Puts an item behind the last one. An empty item is not stored.
// noinline: own body at 0x3df0e0, recorded from the merged bscore/BSSimpleList_3df0e0.cpp; the image calls it out of line from here and from TESQuest::Load
__declspec(noinline) inline void QuestStageList::AddTail(TESQuestStage* const& a_item, BSSimpleList* (*a_create)(TESQuestStage*, void*), void* a_data)
{
    if (a_item) {
        BSSimpleList* last = this;
        while (last->m_pkNext) {
            last = last->m_pkNext;
        }
        if (last->m_item) {
            last->m_pkNext = a_create ? a_create(a_item, a_data) : new BSSimpleList(a_item);
        } else {
            last->m_item = a_item;
        }
    }
}

// Puts a stage into the list, which is sorted by stage index. A stage goes behind those with the same index, except that stage
// zero always goes first.
void TESQuest::AddStageInOrder(TESQuestStage* a_stage)
{
    if (a_stage) {
        if (a_stage->data.index == 0) {
            executedStages.AddHead(a_stage);
        } else {
            for (BSSimpleList<TESQuestStage*>* node = &executedStages; node && !node->IsEmpty(); node = node->m_pkNext) {
                if (node->m_item->data.index > a_stage->data.index) {
                    node->AddHead(a_stage);
                    return;
                }
            }
            executedStages.AddTail(a_stage);
        }
    }
}
