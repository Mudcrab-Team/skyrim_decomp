// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSQuestPerkEntry::BGSQuestPerkEntry, from BGSQuestPerkEntry::BGSQuestPerkEntry (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_f_o2.cpp:447, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_f_o2.cpp:447
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSQuestPerkEntry, BGSPerkEntry: EXE_RTTI
// BGSPerkEntry::Header, BGSPerkEntry::Header::rank, BGSPerkEntry::Header::priority, BGSPerkEntry::header: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSQuestPerkEntry::quest, BGSQuestPerkEntry::stage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t rank;      // 0
        std::uint8_t priority;  // 1
    };

    BGSPerkEntry()
    {
        header.rank = 0;
        header.priority = 0;
    }
    virtual ~BGSPerkEntry();  // 00

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

class BGSQuestPerkEntry : public BGSPerkEntry
{
public:
    BGSQuestPerkEntry();  // compared: 0x395b30

    TESQuest*     quest;  // 10
    std::uint16_t stage;  // 18
};
static_assert(offsetof(BGSQuestPerkEntry, quest) == 0x10, "BGSQuestPerkEntry::quest offset");
static_assert(offsetof(BGSQuestPerkEntry, stage) == 0x18, "BGSQuestPerkEntry::stage offset");
