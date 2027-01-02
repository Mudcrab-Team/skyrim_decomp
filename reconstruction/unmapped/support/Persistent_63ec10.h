// Source exposure: mixed (community declarations and sibling bodies through the included bscore headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses the merged bscore/BSTArray_3ac6e0.h and bscore/BSTHashMap_3dad50.h (this project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Buffer_63ec10, Entry_63ec10, SavedTable_63ec10, Persistent_63ec10, LoadVariableSizedValue, SetAtImpl, SetAt, LoadGame, RestoreA, RestoreB, unk00, unk08, first, second, map1, map2, savedHead, saved, a_key, a_value, a_previous, a_buffer, a_alternate: GUESS(low) STANDIN
// BSTArray, BSTHashMap, BSTScatterTable, NoOpPreviousValueFunctor, MemoryManager: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTHashMap_3dad50.h"

struct Buffer_63ec10
{
    std::uint32_t LoadVariableSizedValue();  // callee at 0x637e10
};

struct Entry_63ec10
{
    Entry_63ec10() : unk00(0), unk08(0) {}

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Entry_63ec10) == 0x10, "Entry_63ec10 size");

struct SavedTable_63ec10
{
    template <class F>
    bool SetAtImpl(const Entry_63ec10& a_key, const Entry_63ec10& a_value, F& a_previous);  // callee at 0x640cb0

    void SetAt(const Entry_63ec10& a_value)
    {
        NoOpPreviousValueFunctor previous;
        SetAtImpl(a_value, a_value, previous);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    void*         _sentinel;  // 10
    std::uint64_t unk18;      // 18
    void*         _entries;   // 20
};
static_assert(sizeof(SavedTable_63ec10) == 0x28, "SavedTable_63ec10 size");

struct Persistent_63ec10
{
    void LoadGame(Buffer_63ec10* a_buffer);                       // compared: 0x63ec10
    void RestoreA(Buffer_63ec10* a_buffer, bool a_alternate);     // callee at 0x63fa50
    void RestoreB(Buffer_63ec10* a_buffer, bool a_alternate);     // callee at 0x63fcd0

    std::uint64_t                           unk00;      // 00
    BSTArray<Entry_63ec10>                  first;      // 08
    BSTArray<Entry_63ec10>                  second;     // 20
    BSTHashMap<std::uint64_t, Entry_63ec10> map1;       // 38
    BSTHashMap<std::uint64_t, Entry_63ec10> map2;       // 68
    std::uint64_t                           savedHead;  // 98
    SavedTable_63ec10                       saved;      // A0
};
static_assert(offsetof(Persistent_63ec10, first) == 0x08, "Persistent_63ec10::first offset");
static_assert(offsetof(Persistent_63ec10, second) == 0x20, "Persistent_63ec10::second offset");
static_assert(offsetof(Persistent_63ec10, map1) == 0x38, "Persistent_63ec10::map1 offset");
static_assert(offsetof(Persistent_63ec10, map2) == 0x68, "Persistent_63ec10::map2 offset");
static_assert(offsetof(Persistent_63ec10, saved) == 0xA0, "Persistent_63ec10::saved offset");
