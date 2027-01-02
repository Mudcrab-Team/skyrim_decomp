// Source exposure: mixed (the pinned image listing; community headers; sibling sources; merged units of this project through the included headers).
// Code origin: declarations from the cited sibling file and the community headers; the priority clamp after the merged unmapped/support/FreeFunction_3ee260.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140618cc0.cpp:134
// Adapted bodies: FindSubtype, after f4_decomp src/f4staging/f4blk_140610000_9_o2.cpp:435 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no merged view has both of its bases and all the members used here
// TESTopic::Load, TESTopic::data, priorityAndJournalIndex, ownerBranch, ownerQuest, topicInfos, numTopicInfos, firstFileOffset, formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DIALOGUE_DATA, topicFlags, type, subtype, BGSDialogueBranch, TESQuest, TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetJournalIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DialogueSubtypeInfo, g_dialogueSubtypeTable209ce50, eType: as in the merged skyrim_shared/quest/TESQuest_3daa10.h, labelled there; that header has its own topic class
// DialogueSubtypeInfo::id, unk00, unk10, kSubtypeCount, FindSubtype, kJournalIndexMask, kPriorityShift, kTopPriority, kLowestPriority, kAlwaysFirst, g_loadingTopic, packed, found, i, a_id, a_priority, a_index: GUESS(low)
// SetPriority: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

class BGSDialogueBranch;
class TESQuest;
class TESTopicInfo;

struct DIALOGUE_DATA
{
    std::uint8_t  topicFlags;  // 00
    std::uint8_t  type;        // 01
    std::uint16_t subtype;     // 02
};

// What the game knows about one dialogue subtype.
struct DialogueSubtypeInfo
{
    std::uint64_t unk00;     // 00
    std::int32_t  eType;     // 08
    std::uint32_t id;        // 0C; four letters, as files name the subtype
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(DialogueSubtypeInfo) == 0x28, "DialogueSubtypeInfo size");

constexpr std::uint32_t kSubtypeCount = 103;

extern DialogueSubtypeInfo g_dialogueSubtypeTable209ce50[];  // data at 0x209ce50

// The number of the subtype with the given letters, or kSubtypeCount.
inline std::uint32_t FindSubtype(std::uint32_t a_id)
{
    std::uint32_t found = kSubtypeCount;
    for (std::uint32_t i = 0; found == kSubtypeCount && i < kSubtypeCount; ++i) {
        if (g_dialogueSubtypeTable209ce50[i].id == a_id) {
            found = i;
        }
    }
    return found;
}

class TESTopic : public TESForm, public TESFullName
{
public:
    // The priority is the top byte of the packed word, the journal index the rest.
    static constexpr std::uint32_t kPriorityShift = 24;
    static constexpr std::uint32_t kJournalIndexMask = 0x00FFFFFF;
    // Priorities that are kept as they are; a higher one counts as kAlwaysFirst, a lower one as zero.
    static constexpr float         kLowestPriority = 1.0f;
    static constexpr float         kTopPriority = 100.0f;
    static constexpr std::uint32_t kAlwaysFirst = 0xFF;

    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3ed990

    void SetPriority(float a_priority)
    {
        std::uint32_t packed = 0;
        if (a_priority > kTopPriority) {
            packed = kAlwaysFirst;
        } else if (a_priority >= kLowestPriority) {
            packed = static_cast<std::uint32_t>(a_priority);
        }
        priorityAndJournalIndex = (priorityAndJournalIndex & kJournalIndexMask) | (packed << kPriorityShift);
    }

    void SetJournalIndex(std::uint16_t a_index)
    {
        priorityAndJournalIndex = (priorityAndJournalIndex & ~kJournalIndexMask) | a_index;
    }

    DIALOGUE_DATA      data;                     // 30
    std::uint32_t      priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;              // 38
    TESQuest*          ownerQuest;               // 40
    TESTopicInfo**     topicInfos;               // 48
    std::uint32_t      numTopicInfos;            // 50
    std::uint32_t      firstFileOffset;          // 54
    BSFixedString      formEditorID;             // 58
};
static_assert(offsetof(TESTopic, data) == 0x30, "TESTopic::data offset");
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic::topicInfos offset");
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");

extern TESTopic* g_loadingTopic;  // data at 0x31e0a00; guess: the topic whose infos are read next
