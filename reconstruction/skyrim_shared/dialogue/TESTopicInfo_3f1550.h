// Source exposure: mixed (names of the public Fallout 3 and New Vegas sibling decompilations; community declarations; CrashLogger PDB names; merged units of this project: the included headers, skyrim_shared/dialogue/TESTopicInfo_3f2f20.h, skyrim_shared/dialogue/TESTopicInfo_3f29c0.h and skyrim_shared/dialogue/TESTopicInfo_3f4a40.h; the pinned image listing).
// Code origin: declarations and small inline members; the append of a linked info follows the merged skyrim_shared/dialogue/TESTopicInfo_3f2f20.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESTopicInfo::AddLinkedInfo, from the merged skyrim_shared/dialogue/TESTopicInfo_3f2f20.cpp
// TESTopicInfo, parentTopic, dataInfo, objConditions, infoIndex, saidOnce, favorLevel, data, fileOffset, TOPIC_INFO_DATA, flags, timeUntilReset, TESTopic, TESNPC, BGSSoundOutput, IsDeleted, a_speaker, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_buf, a_bufLen, a_form, a_allowParentGroups, a_currentOnly, a_group, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo::unk44, unk48: GUESS(low); the size is the one of the merged skyrim_shared/dialogue/TESTopicInfo_3f4a40.h
// InfoList, InfoListMap, InfoListMap::SetAt, Store, a_table, a_list, a_hash, g_infoLists209df38: GUESS(low); as in the merged skyrim_shared/dialogue/TESTopicInfo_3f2f20.h
// AddCompileIndexTo, a_formID, a_file: GUESS(low); as merged units declare it
// InfoText, text, InfoText::InfoText, InfoText::~InfoText, InfoText::LoadLocalizedString, InfoTextMap, SetAt, a_info, a_text, a_previous, g_infoTexts209deb0: STANDIN GUESS(low); a text of its own for a topic info
// OldInfoData, unk00, resetDays, SwapBytes, ReadNumbers, a_file, a_numbers, isRead: GUESS(low); the layout older files use, and how both layouts are read
// kDeletedBit, GetLinkedInfos, AddLinkedInfo, SetSoundOutput, SetWalkAwayTopic, a_output, a_topic, list, previous: GUESS(low)
// TESTopic::AddInfo, a_previousID, g_loadingTopic: GUESS(low); the function lies among those of TESTopic
// Every other name comes from an included header and is labelled there.
// SetSpeaker: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSSimpleList.h"
#include "bscore/BSTHashMap_3d5c70.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/BGSMessage_3237c0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSSoundOutput;
class TESNPC;
class TESTopicInfo;

using InfoList = BSSimpleList<TESTopicInfo*>;

// Hashes the address of an info.
inline void HashKey(std::uint32_t& a_hash, const TESTopicInfo* const& a_info)
{
    CRC32Calculator::SizeOf64(a_hash, reinterpret_cast<std::uint64_t>(a_info));
}

// The lists of linked infos, by the info they belong to.
class InfoListMap : public BSTHashMap<const TESTopicInfo*, InfoList*>
{
public:
    // Stores the list of an info.
    void SetAt(const TESTopicInfo* const& a_info, InfoList* const& a_list)
    {
        NoOpPreviousValueFunctor previous;
        Store(table, a_info, a_list, previous);
    }

private:
    static bool Store(Table& a_table, const TESTopicInfo* const& a_info, InfoList* const& a_list, NoOpPreviousValueFunctor& a_previous);  // callee at 0x3f38c0
};

extern InfoListMap g_infoLists209df38;  // the lists of linked infos

void AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00

// A text that takes the place of the one of the topic. BGSLocalizedString in the message header is the same kind of text,
// but only declares its destructor, which is inline here.
class InfoText
{
public:
    InfoText();   // callee at 0x20d030
    ~InfoText() {}  // compared callee: 0x14c670

    void LoadLocalizedString(TESFile* a_mod);  // callee at 0x20d450

    BSFixedString text;  // 00
};
static_assert(sizeof(InfoText) == 0x8, "InfoText size");

// The texts that infos have of their own.
class InfoTextMap
{
public:
    bool SetAt(const TESTopicInfo* const& a_info, const InfoText& a_text, NoOpPreviousValueFunctor& a_previous);  // callee at 0x3f3f40
};
extern InfoTextMap g_infoTexts209deb0;

// Something to talk about.
class TESTopic
{
public:
    void AddInfo(TESTopicInfo* a_info, std::uint32_t a_previousID);  // callee at 0x3ee4f0
};
extern TESTopic* g_loadingTopic;  // guess: the topic whose infos are read now

// The place of the flag of a form that a file deletes.
constexpr std::uint32_t kDeletedBit = 5;

struct TOPIC_INFO_DATA
{
    // Turns the numbers between the byte orders.
    void SwapBytes()
    {
        ByteOrder::Swap(timeUntilReset);
        ByteOrder::Swap(flags);
    }

    std::uint16_t flags;           // 00
    std::uint16_t timeUntilReset;  // 02
};
static_assert(sizeof(TOPIC_INFO_DATA) == 0x4, "TOPIC_INFO_DATA size");

// The same data as older files keep it.
struct OldInfoData
{
    // Turns the numbers between the byte orders.
    void SwapBytes()
    {
        ByteOrder::Swap(resetDays);
        ByteOrder::Swap(flags);
    }

    std::uint16_t unk00;       // 00
    std::uint16_t flags;       // 02
    float         resetDays;  // 04
};
static_assert(sizeof(OldInfoData) == 0x8, "OldInfoData size");

// Reads numbers from the current subrecord and puts their bytes in the machine's order. A subrecord that is too short
// leaves the last numbers as they were: they are turned around before as well, so that the second time undoes the first.
// Returns whether the numbers were read.
template <class T>
inline bool ReadNumbers(TESFile& a_file, T& a_numbers)
{
    if (a_file.isBigEndian && a_file.GetChunkSize() < sizeof(a_numbers)) {
        a_numbers.SwapBytes();
    }
    const bool isRead = a_file.ReadData(&a_numbers, sizeof(a_numbers));
    if (a_file.isBigEndian) {
        a_numbers.SwapBytes();
    }
    return isRead;
}

// One answer of a dialogue topic.
class TESTopicInfo : public TESForm
{
public:
    ~TESTopicInfo() override;                                                                  // 00
    void InitializeData() override;                                                            // 04
    void ClearData() override;                                                                 // 05
    bool Load(TESFile* a_mod) override;                                                        // 06, compared: 0x3f1550
    void LoadGame(BGSLoadFormBuffer* a_buf) override;                                          // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;                                            // 12
    void InitItemImpl() override;                                                              // 13
    void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) override;                  // 16
    void SetAltered(bool a_set) override;                                                      // 24
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30
    void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) override;                          // 31

    // Whether a file deletes the form.
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }

    InfoList* GetLinkedInfos() const;                // callee at 0x3f4a40
    void      SetSoundOutput(BGSSoundOutput* a_output);  // callee at 0x3f29c0
    void      SetSpeaker(TESNPC* a_speaker);         // callee at 0x3f5a10
    void      SetWalkAwayTopic(TESTopic* a_topic);   // callee at 0x3f5b80

    // Puts another info at the end of the list kept for this one and makes the list first when there is none.
    void AddLinkedInfo(TESTopicInfo* a_info)
    {
        if (!a_info) {
            return;
        }
        InfoList* list = GetLinkedInfos();
        if (!list) {
            list = new InfoList;
            g_infoLists209df38.SetAt(this, list);
        }
        list->AddTail(a_info);
    }

    TESTopic*       parentTopic;    // 20
    TESTopicInfo*   dataInfo;       // 28
    TESCondition    objConditions;  // 30
    std::uint16_t   infoIndex;      // 38
    bool            saidOnce;       // 3A
    std::uint8_t    favorLevel;     // 3B
    TOPIC_INFO_DATA data;           // 3C
    std::uint32_t   fileOffset;     // 40
    std::uint32_t   unk44;          // 44
    std::uint64_t   unk48;          // 48
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");
static_assert(sizeof(TESTopicInfo) == 0x50, "TESTopicInfo size");
