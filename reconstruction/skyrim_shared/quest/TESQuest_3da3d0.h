// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations; the sort templates follow the units named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ArrayPartitionRecursive from Partition of the merged unmapped/support/HeapSortArray_ce0f40.h; ArrayQuickSort from the cited sibling file (CC0-1.0); FormIDSorter from Order3db5b0 of the merged unmapped/support/FreeFunction_3db5b0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_f4_mbsscraparray-bstarrayheap-bstarray.cpp:163
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_9_f4_mbstarray.cpp:187 resembles ArrayPartitionRecursive, :217 ArrayQuickSortRecursive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_a_f5_mnipoint2-nipoint3copy-nipoint3ops-nipoint3.cpp:211 resembles ArrayQuickSort (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSStoryManagerTreeForm, TESQuest, TESTopic: EXE_RTTI STANDIN; partial views
// lastVisitorID, QUEST_DATA, questDelayTime, flags, priority, questType, TESQuest::data, QuestFlag::kStartsEnabled, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, TESDataHandler, TESDataHandler::activeFile, TESDataHandler::files: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayQuickSort, ArrayQuickSortRecursive, ArrayPartitionRecursive, arArray, arkSorter, aiLow, aiHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESQuest::CollectTopicsWithoutInfos, a_topics: GUESS(low); as in the merged TESQuest.h
// TESTopic::LoadTopicInfos: GUESS(low); as in the merged dialogue/TESTopic_3edf40.h
// TESQuest::Function3da3d0, TESQuest::GetStartsEnabled, TESFile::HasCompileIndex, LoadInfosFrom, a_file, FormIDSorter, a_left, a_right: GUESS(low)
// low, high, pivot, first, second, value, middle: GUESS(low)
// g_dataHandler219ded8: GUESS(low); as in other merged units
// unk000, unk024, unk028, Unk_3B to Unk_3E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "bscore/BSScrapArray.h"
#include "bscore/BSSimpleList.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class TESFile
{
public:
    bool HasCompileIndex() const;  // callee at 0x1cc700; false for a file that is not in the load order
};

class TESDataHandler
{
public:
    std::uint64_t          unk000[427];  // 000
    TESFile*               activeFile;   // D58
    BSSimpleList<TESFile*> files;        // D60
};
static_assert(offsetof(TESDataHandler, activeFile) == 0xD58, "TESDataHandler::activeFile offset");

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

class TESTopic : public TESForm
{
public:
    void LoadTopicInfos(TESFile* a_mod);  // callee at 0x3edf40
};

// Orders two forms by their number.
struct FormIDSorter
{
    // Gives 1, -1 or 0 as the left number is higher than, lower than or the same as the right one.
    int operator()(const TESForm* a_left, const TESForm* a_right) const
    {
        if (a_left->formID > a_right->formID) {
            return 1;
        }
        if (a_left->formID < a_right->formID) {
            return -1;
        }
        return 0;
    }
};

// Splits a range of the array around its first element and tells where that element is now. Both ends belong to the range.
template <class T, class Sorter>
inline std::uint32_t ArrayPartitionRecursive(BSScrapArray<T>& arArray, const Sorter& arkSorter, std::uint32_t aiLow, std::uint32_t aiHigh)
{
    std::uint32_t low = aiLow;
    std::uint32_t high = aiHigh;
    T&            pivot = arArray[aiLow];
    while (low < high) {
        while (low < high && arkSorter(arArray[high], pivot) > 0) {
            --high;
        }
        while (low < high && arkSorter(arArray[low], pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            T&      first = arArray[low];
            T&      second = arArray[high];
            const T value = first;
            first = second;
            second = value;
        }
    }
    std::swap(arArray[aiLow], arArray[high]);
    return high;
}

// Sorts a range of the array. Both ends belong to it.
template <class T, class Sorter>
void ArrayQuickSortRecursive(BSScrapArray<T>& arArray, const Sorter& arkSorter, std::uint32_t aiLow, std::uint32_t aiHigh)
{
    if (aiLow < aiHigh) {
        const std::uint32_t middle = ArrayPartitionRecursive(arArray, arkSorter, aiLow, aiHigh);
        if (middle > 0) {
            ArrayQuickSortRecursive(arArray, arkSorter, aiLow, middle - 1);
        }
        if (middle < arArray.size() - 1) {
            ArrayQuickSortRecursive(arArray, arkSorter, middle + 1, aiHigh);
        }
    }
}

// Sorts the whole array.
template <class T, class Sorter>
inline void ArrayQuickSort(BSScrapArray<T>& arArray, const Sorter& arkSorter)
{
    if (arArray.size() > 1) {
        ArrayQuickSortRecursive(arArray, arkSorter, 0, arArray.size() - 1);
    }
}

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk024;         // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESQuest : public BGSStoryManagerTreeForm
{
public:
    static constexpr std::uint32_t kStartsEnabled = 4;

    void Function3da3d0();                                               // 0x3da3d0
    void CollectTopicsWithoutInfos(BSScrapArray<TESTopic*>* a_topics);  // callee at 0x3da250

    // Tells whether the quest runs from the start of the game.
    bool GetStartsEnabled() const { return (data.flags >> kStartsEnabled) & 1; }

    std::uint64_t unk028[22];  // 028
    QUEST_DATA    data;        // 0D8
};
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
