// Source exposure: mixed (the pinned image listing; community headers; sibling sources; merged units of this project through the included headers).
// Code origin: adapted from the cited sibling body, then checked against the image listing; the form of the subrecord loop as in skyrim_shared/forms/BGSApparatus_25c640.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESTopic::Load from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140618cc0.cpp:164
// kBNAM, kDATA, kEDID, kFULL, kOBND, kPNAM, kQNAM, kSNAM, kTIFC, kVMAD, kXIDX, kTopicForm, chunkID, context, buffer, editorID, count, i, branchID, questID, subtypeID, priority, journalIndex: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ed990 TESTopic::Load
#include "TESTopic_3ed990.h"

constexpr std::int32_t kBNAM = 0x4D414E42;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPNAM = 0x4D414E50;  // four letters, first one lowest
constexpr std::int32_t kQNAM = 0x4D414E51;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kTIFC = 0x43464954;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kXIDX = 0x58444958;  // four letters, first one lowest

// The form type of dialogue topics.
constexpr FormType kTopicForm = static_cast<FormType>(75);

// Reads the topic subrecords: editor ID, scripts, bounds, name, the number of infos, the dialogue data, the branch and the
// quest it belongs to, the subtype, the priority and the journal index. The infos are read after this, into the empty array.
bool TESTopic::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kTopicForm) {
        return false;
    }
    if (firstFileOffset == 0) {
        firstFileOffset = a_mod->fileOffset;
    }
    PrepareLoad(*a_mod);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kTIFC:
            if (numTopicInfos == 0) {
                std::uint32_t count = 0;
                a_mod->ReadData(&count, sizeof(count));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(count);
                }
                if (count) {
                    topicInfos = new TESTopicInfo*[count];
                    for (std::uint32_t i = 0; i < count; ++i) {
                        topicInfos[i] = nullptr;
                    }
                }
                numTopicInfos = count;
            }
            break;
        case kDATA:
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(data.subtype);
            }
            break;
        case kFULL:
            LoadFullNameChunk(this, a_mod);
            break;
        case kBNAM:
        {
            std::uint32_t branchID;
            a_mod->ReadData(&branchID, sizeof(branchID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(branchID);
            }
            FormIDStorage::Store(ownerBranch, branchID);
            break;
        }
        case kQNAM:
        {
            std::uint32_t questID;
            a_mod->ReadData(&questID, sizeof(questID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(questID);
            }
            FormIDStorage::Store(ownerQuest, questID);
            break;
        }
        case kPNAM:
        {
            float priority = 0.0f;
            a_mod->ReadData(&priority, sizeof(priority));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(priority);
            }
            SetPriority(priority);
            break;
        }
        case kSNAM:
        {
            std::uint32_t subtypeID = 0;
            a_mod->ReadData(&subtypeID, sizeof(subtypeID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(subtypeID);
            }
            // NOTE: original quirk: letters that no subtype has read one entry behind the table.
            data.subtype = static_cast<std::uint16_t>(FindSubtype(subtypeID));
            data.type = static_cast<std::uint8_t>(g_dialogueSubtypeTable209ce50[data.subtype].eType);
            break;
        }
        case kXIDX:
        {
            std::uint32_t journalIndex;
            a_mod->ReadData(&journalIndex, sizeof(journalIndex));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(journalIndex);
            }
            SetJournalIndex(static_cast<std::uint16_t>(journalIndex));
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    SetInitialized(false);
    g_loadingTopic = this;
    return true;
}
