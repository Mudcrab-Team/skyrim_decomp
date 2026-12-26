// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLeveledList, TESLeveledList::entries, TESLeveledList::chanceNone, TESLeveledList::llFlags, TESLeveledList::numEntries, TESLeveledList::unk13, TESLeveledList::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::AppendPointer, a_pointer, TESLeveledList::unk00, TESLeveledList::unk14, CopyBytes, a_target, a_targetSize, a_source, a_count, operator new[], ReleaseBlock, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Copies a_count bytes into a buffer of a_targetSize bytes; callee at 0x10c240.
void CopyBytes(void* a_target, std::size_t a_targetSize, const void* a_source, std::size_t a_count);

class TESLeveledList
{
public:
    void AppendPointer(void* a_pointer);  // compared: 0x1e97f0

    void*         unk00;       // 00
    void*         entries;     // 08
    std::int8_t   chanceNone;  // 10
    std::uint8_t  llFlags;     // 11
    std::uint8_t  numEntries;  // 12
    std::uint8_t  unk13;       // 13; the number of pointers in unk18
    std::uint32_t unk14;       // 14
    void**        unk18;       // 18
};
static_assert(offsetof(TESLeveledList, unk13) == 0x13, "TESLeveledList::unk13 offset");
static_assert(offsetof(TESLeveledList, unk18) == 0x18, "TESLeveledList::unk18 offset");
