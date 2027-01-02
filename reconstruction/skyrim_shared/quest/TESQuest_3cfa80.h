// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included list header).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// TESQuest: STANDIN EXE_RTTI; only the stage list is needed, the merged views do not give it the list with both insertions
// TESQuest::executedStages, TESQuestStage, TESQuestStage::data, QUEST_STAGE_DATA, QUEST_STAGE_DATA::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList: from the included bscore/BSSimpleList.h, labelled there
// BSSimpleList::AddTail: SIBLING(fo4-private@1b765c70, author-permission); the parameters as in the merged bscore/BSSimpleList_3df0e0.h
// QuestStageList, TESQuest::AddStageInOrder, a_stage, unk000, a_item, a_create, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"

struct QUEST_STAGE_DATA
{
    std::uint16_t index;  // 00
};

class TESQuestStage
{
public:
    QUEST_STAGE_DATA data;  // 00
};

// The stages of a quest. The game's own AddTail can take a callback that makes the node, which the common list header leaves out.
class QuestStageList : public BSSimpleList<TESQuestStage*>
{
public:
    void AddTail(TESQuestStage* const& a_item, BSSimpleList* (*a_create)(TESQuestStage*, void*) = nullptr, void* a_data = nullptr);  // callee at 0x3df0e0
};

class TESQuest
{
public:
    void AddStageInOrder(TESQuestStage* a_stage);  // compared: 0x3cfa80

    std::uint8_t   unk000[0xE8];    // 000
    QuestStageList executedStages;  // 0E8
};
static_assert(offsetof(TESQuest, executedStages) == 0xE8, "TESQuest::executedStages offset");
