// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; sibling names and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: declarations; FindSortedIndex from the cited sibling file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindSortedIndex from BSTArray::FindSortedIndex in the sibling file below, line 64 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:171
// ExtraAliasInstanceArray: EXE_RTTI STANDIN; the base is left to its one member, the merged ExtraAliasInstanceArray_1884a0.h has an array without a sorted insert
// quest, alias, instancedPackages, next, aliases, lock, RE::BGSRefAliasInstanceData, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray::AddAlias, PrioritySortFunc, FindSortedIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SortFunction, a_items, a_item, a_quest, a_alias, a_packages, a_lhs, a_bytes, a_compare: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"

class BGSRefAlias;
class TESPackage;
class TESQuest;

// One quest alias that the owning reference fills.
struct BGSRefAliasInstanceData
{
    BGSRefAliasInstanceData() : quest(nullptr), alias(nullptr), instancedPackages(nullptr) {}

    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    TESQuest*                                          quest;              // 00
    const BGSRefAlias*                                 alias;              // 08
    const BSTArray<TESPackage*, BSTArrayHeapAllocator>* instancedPackages;  // 10
};
static_assert(sizeof(BGSRefAliasInstanceData) == 0x18, "BGSRefAliasInstanceData size");

// Tells the order of two items: below zero, zero or above zero.
template <class T>
using SortFunction = std::int32_t (*)(const T&, const T&);

// Where an item goes in an array that is sorted by a_compare.
template <class T, class A>
inline std::uint32_t FindSortedIndex(const BSTArray<T, A>& a_items, const T& a_item, SortFunction<T> a_compare)
{
    std::uint32_t index = BSTArrayBase::kNoIndex;
    std::int32_t  low = 0;
    std::int32_t  high = a_items.QSize();
    if (high == 0) {
        index = low;
    } else {
        --high;
        while (low <= high && index == BSTArrayBase::kNoIndex) {
            const std::uint32_t middle = low + ((high - low) >> 1);
            const std::int32_t  order = a_compare(a_item, a_items.QItems()[middle]);
            if (order > 0) {
                low = middle + 1;
            } else if (order < 0) {
                high = middle - 1;
            } else {
                index = middle;
            }
        }
        if (index == BSTArrayBase::kNoIndex) {
            index = low;
        }
    }
    return index;
}

// The roles in quests that one reference or item has, those of the most important quests first.
class ExtraAliasInstanceArray
{
public:
    virtual ~ExtraAliasInstanceArray();  // 00

    // Adds a role, with the packages it brings.
    void AddAlias(TESQuest* a_quest, const BGSRefAlias* a_alias, const BSTArray<TESPackage*, BSTArrayHeapAllocator>* a_packages);  // 0x187650

    // Puts the role of the quest with the higher priority first.
    // noexcept: a lock is held at the call, the later insertion has the exception-table entry, and the callee at 0x188c40 only compares two bytes, so it cannot throw
    static std::int32_t PrioritySortFunc(BGSRefAliasInstanceData* const& a_lhs, BGSRefAliasInstanceData* const& a_rhs) noexcept;  // callee at 0x188c40

    void*                                                    next;     // 08
    BSTArray<BGSRefAliasInstanceData*, BSTArrayHeapAllocator> aliases;  // 10
    BSReadWriteLock                                          lock;     // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "ExtraAliasInstanceArray::aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "ExtraAliasInstanceArray::lock offset");
