// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; 2013 map symbol names, sibling names and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: declarations only; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:171 (names only)
// ExtraAliasInstanceArray: EXE_RTTI STANDIN; the base is left to its one member, the merged ExtraAliasInstanceArray_1884a0.h has an array that the sorted insert does not take
// quest, alias, instancedPackages, next, aliases, lock, RE::BGSRefAliasInstanceData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray::AddAlias, PrioritySortFunc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_quest, a_alias, a_packages, a_lhs, a_rhs, a_bytes: GUESS(low)
// BSReadWriteLock, BSTArray, BSTArrayHeapAllocator, MemoryManager, SortedInsert: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_18e830.h"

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
