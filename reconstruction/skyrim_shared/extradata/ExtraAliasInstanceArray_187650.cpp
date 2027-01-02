// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body; the entry on the heap follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x187650 ExtraAliasInstanceArray::AddAlias
// Adapted bodies: ExtraAliasInstanceArray::AddAlias from the sibling file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:171
// ExtraAliasInstanceArray::AddAlias: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kExtraDataMemoryContext: GUESS(low)
#include "ExtraAliasInstanceArray_187650.h"

#include "bscore/MemoryContextScope.h"

namespace
{
    constexpr std::uint32_t kExtraDataMemoryContext = 0x61;
}

// Keeps the array sorted by the priority of the quests.
void ExtraAliasInstanceArray::AddAlias(TESQuest* a_quest, const BGSRefAlias* a_alias, const BSTArray<TESPackage*, BSTArrayHeapAllocator>* a_packages)
{
    const MemoryContextScope       context(kExtraDataMemoryContext);
    BGSRefAliasInstanceData* const data = new BGSRefAliasInstanceData;
    data->alias = a_alias;
    data->quest = a_quest;
    data->instancedPackages = a_packages;

    const BSWriteLockGuard guard(lock);
    const std::uint32_t    index = FindSortedIndex(aliases, data, &PrioritySortFunc);
    if (index != BSTArrayBase::kNoIndex) {
        aliases.InsertAt(index, data);
    }
}
