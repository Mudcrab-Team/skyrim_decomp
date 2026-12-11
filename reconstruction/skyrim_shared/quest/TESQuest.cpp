// Source exposure: mixed (pinned image listing and labelled community declarations).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// Adapted bodies: none.
// TESQuest::FindStage, TESQuest::executedStages: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x3dfeb0 TESQuest::QConditions
// 0x3df9b0 TESQuest::GetFormEditorID
// 0x3d2870 TESQuest::FinishLoadGame
// 0x3ce410 TESQuest::InitializeData
// 0x3dedb0 TESQuest::~TESQuest
// 0x3d1b00 TESQuest::FindStage
// 0x3d0aa0 TESQuest::Function3d0aa0
// 0x3d8590 TESQuest::Function3d8590
// 0x3d8bd0 TESQuest::Function3d8bd0
// 0x3d32d0 TESQuest::Function3d32d0
#include "TESQuest.h"

// Take the read lock, publish the null handle and ask the alias container for the reference.
std::uint32_t* TESQuest::Function3d8590(std::uint32_t* a_out, std::uint32_t a_aliasID)
{
    BSReadLockGuard lock(readLock);
    *a_out = g_nullHandle219e55c;
    Function3df830(&unk70, &a_aliasID, a_out);
    return a_out;
}

// Find the instance data entry for the current instance and forward the call to it.
void TESQuest::Function3d8bd0(std::uint16_t a_index, bool a_flag)
{
    const std::uint32_t   instanceID = currentInstanceID;
    BGSQuestInstanceText* instance  = nullptr;
    for (std::uint32_t i = 0; i < instanceData.size && !instance; ++i) {
        BGSQuestInstanceText* entry = instanceData.data[i];
        if (entry && entry->id == instanceID) {
            instance = entry;
        }
    }
    if (instance) {
        instance->Function399b60(a_index, a_flag);
    }
}

// Find the executed stage whose helper result is the given state and return its index.
std::uint16_t TESQuest::Function3d0aa0(LoadFormState* a_state)
{
    StageEntry* entry = &executedStages;
    while (entry) {
        if (!entry->next && !entry->stage) {
            break;
        }
        TESQuestStage* stage = entry->stage;
        if (a_state == Function3e1610(stage, a_state->unk15)) {
            return stage->data.index;
        }
        entry = entry->next;
    }
    return 0;
}

// Find the alias with the given ID and keep it when its object is of the expected type.
BGSBaseAlias* TESQuest::Function3d32d0(std::uint32_t a_aliasID)
{
    BGSBaseAlias* alias = nullptr;
    for (std::uint32_t index = 0; index < aliases.size; ++index) {
        BGSBaseAlias* candidate = aliases.data[index];
        if (candidate && candidate->aliasID == a_aliasID) {
            alias = candidate;
            break;
        }
    }
    BGSBaseAlias* result = nullptr;
    if (alias) {
        result = (*(const void**)alias->GetAliasObject() == g_aliasObjectType_31e0190) ? alias : nullptr;
    }
    return result;
}

// Find a stage by index in the quest's executed stage list.
TESQuestStage* TESQuest::FindStage(std::uint16_t a_index) const
{
    for (auto* entry = &executedStages; entry; entry = entry->next) {
        TESQuestStage* stage = entry->stage;
        if (stage && stage->data.index == a_index) {
            return stage;
        }
    }
    return nullptr;
}

// Not compared: defined so that this unit emits the vftable and with it the deleting destructor.
TESQuest::TESQuest()
{
}

TESCondition* TESQuest::QConditions()
{
    return &objConditions;
}

const char* TESQuest::GetFormEditorID() const
{
    return formEditorID.c_str();
}

void TESQuest::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::FinishLoadGame(a_buf);
    if (promoteTask) {
        promoteTask->Finish();
    }
}

void TESQuest::InitializeData()
{
    eventID = 0xFFFFFFFF;
    data.flags |= static_cast<std::uint16_t>(QuestFlag::kRunOnce);
    currentStage = 0;
    startEventData = nullptr;
    currentInstanceID = 0;
    alreadyRun = false;
}
