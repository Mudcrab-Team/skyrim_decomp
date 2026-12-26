// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers; sibling source).
// Code origin: original reconstruction from the pinned image listing; the list node follows the merged unit unmapped/support/Obj3b66a0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, TESFaction::rankData, RANK_DATA, RANK_DATA::maleRankTitle, RANK_DATA::femaleRankTitle, RANK_DATA::textureInsignia, TESTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::ClearRankData, TESFaction::unk00, TESTexture::~TESTexture, TESTexture::unk00: GUESS(low)
// RankDataList, RankDataList::RemoveAll, RankDataList::IsEmpty, RankDataList::item, RankDataList::next, a_delete, a_data: GUESS(low); the community headers have a BSSimpleList here
// RankDataList::RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body, shaped like BSSimpleList<T>::RemoveHead
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class TESTexture
{
public:
    ~TESTexture();  // callee at 0x1f2a20

    std::uint64_t unk00[2];  // 00
};

struct RANK_DATA
{
    BSFixedString maleRankTitle;    // 00
    BSFixedString femaleRankTitle;  // 08
    TESTexture    textureInsignia;  // 10
};
static_assert(sizeof(RANK_DATA) == 0x20, "RANK_DATA size");

// One node of the rank list; the first node lives in the faction.
class RankDataList
{
public:
    // Every node drops the nodes behind it.
    ~RankDataList() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(RankDataList*, void*), void* a_data);  // callee at 0x3b66a0

    bool IsEmpty() const { return !next && !item; }

    // Takes the next node's place, or leaves an empty list when there is none.
    void RemoveHead()
    {
        RankDataList* node = next;
        if (node) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            delete node;
        } else {
            item = nullptr;
        }
    }

    RANK_DATA*    item;  // 00
    RankDataList* next;  // 08
};

class TESFaction
{
public:
    void ClearRankData();  // compared: 0x3b5750

    std::uint8_t unk00[0xE0];  // 00
    RankDataList rankData;     // E0
};
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction::rankData offset");
