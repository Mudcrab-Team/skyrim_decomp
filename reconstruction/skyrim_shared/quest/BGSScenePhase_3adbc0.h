// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScenePhase, TESConditionItem, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, BGSScenePhase::startConditions, BGSScenePhase::completionConditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition3adbc0, TESCondition3adbc0::Load, TESCondition3adbc0::head: GUESS(low) STANDIN; a condition list
// BGSScenePhase::Load, a_file, kConditionTag, kPhaseEndTag, kNextListTag, ConditionList, kStartList, kCompletionList: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();  // callee at 0x1cdc10
    bool          SeekNextSubrecord();        // callee at 0x1cdc60
};

struct TESConditionItem;

class TESCondition3adbc0
{
public:
    // Reads one condition and adds it to the list.
    void Load(TESFile* a_file);  // callee at 0x4a6870

    TESConditionItem* head;  // 00
};

class BGSScenePhase
{
public:
    static constexpr std::uint32_t kConditionTag = 'ADTC';  // CTDA
    static constexpr std::uint32_t kPhaseEndTag = 'MANH';   // HNAM
    static constexpr std::uint32_t kNextListTag = 'TXEN';   // NEXT

    // The list that the conditions being read belong to.
    enum ConditionList : std::uint32_t
    {
        kStartList,
        kCompletionList
    };

    bool Load(TESFile* a_file);

    TESCondition3adbc0 startConditions;       // 00
    TESCondition3adbc0 completionConditions;  // 08
};
static_assert(offsetof(BGSScenePhase, completionConditions) == 0x8, "BGSScenePhase::completionConditions offset");
