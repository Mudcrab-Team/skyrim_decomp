// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESLeveledList, TESLeveledList::ClearDataComponent, TESLeveledList::entries, TESLeveledList::chanceNone, TESLeveledList::llFlags, TESLeveledList::numEntries, TESLeveledList::unk13, TESLeveledList::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LEVELED_OBJECT, LEVELED_OBJECT::form, LEVELED_OBJECT::count, LEVELED_OBJECT::level, LEVELED_OBJECT::itemExtra, TESForm, ContainerItemExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LEVELED_OBJECT::~LEVELED_OBJECT, LEVELED_OBJECT::unk0C, TESLeveledList::unk14, ReleaseBlock, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"

class TESForm;
struct ContainerItemExtra;

struct LEVELED_OBJECT
{
    ~LEVELED_OBJECT();  // callee at 0x1e8790

    TESForm*            form;       // 00
    std::uint16_t       count;      // 08
    std::uint16_t       level;      // 0A
    std::uint32_t       unk0C;      // 0C
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "LEVELED_OBJECT size");

class TESLeveledList : public BaseFormComponent
{
public:
    void ClearDataComponent() override;  // 02; compared: 0x1e8970

    LEVELED_OBJECT* entries;     // 08
    std::int8_t     chanceNone;  // 10
    std::uint8_t    llFlags;     // 11
    std::uint8_t    numEntries;  // 12
    std::uint8_t    unk13;       // 13; the number of pointers in unk18
    std::uint32_t   unk14;       // 14
    void**          unk18;       // 18
};
static_assert(offsetof(TESLeveledList, numEntries) == 0x12, "TESLeveledList::numEntries offset");
static_assert(offsetof(TESLeveledList, unk18) == 0x18, "TESLeveledList::unk18 offset");
