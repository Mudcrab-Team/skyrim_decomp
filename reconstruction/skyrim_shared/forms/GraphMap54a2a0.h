// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table and the raycast record come from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GraphMap54a2a0::FindIndex follows BSTHashMap::Find of the merged bscore/BSTHashMap_3d5c70.h, which adapts the sibling body below (CC0-1.0). Changes: it returns the place instead of an iterator.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:939
// GraphMap54a2a0, GraphMap54a2a0::unk00, GraphMap54a2a0::table, GraphMap54a2a0::FindIndex, kNoRaycast, a_character, hash, entry, EntryType: GUESS(low); the first name as the merged BGSFootIkRaycastInterfaceDB_54a2a0.h had it
// ReadRaycast54a9f0, ReadRaycastRef54a9f0, graphMap, graphArray, unk2F, unk30, unk31, visitor, a_graph: GUESS(low); as the merged BGSFootIkRaycastInterfaceDB_54a9f0.h had them
// BSTScatterTable, ScatterTableTraits_54bf10, RaycastDataArray_54c3c0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/RaycastDataArray_54c3c0.h"
#include "../../unmapped/support/ScatterTableTraits_54bf10.h"

class BShkbAnimationGraph;

// The hash map at 0x10 of the raycast store: from the character of an animation graph to the place of its raycast. The key is the address of the character, as a number.
struct GraphMap54a2a0
{
    // What FindIndex returns for a character without a raycast.
    static constexpr std::uint32_t kNoRaycast = 0xFFFFFFFF;

    // Looks up the place of a character's raycast.
    std::uint32_t FindIndex(std::uint64_t a_character) const
    {
        typedef ScatterTableTraits_54bf10::EntryType EntryType;
        const std::uint32_t hash = table.HashOf(a_character);
        if (table.kStorage.pTable) {
            const EntryType* entry = &table.kStorage.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_character) {
                        return entry->Value.unk04;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
        return kNoRaycast;
    }

    std::uint64_t                              unk00;  // 00
    BSTScatterTable<ScatterTableTraits_54bf10> table;  // 08
};
static_assert(offsetof(GraphMap54a2a0, table) == 0x08, "GraphMap54a2a0::table offset");
static_assert(sizeof(GraphMap54a2a0) == 0x30, "GraphMap54a2a0 size");

// What 0x54b940 needs for each graph: the map and the array to look in, and where three bytes of the raycast found go.
struct ReadRaycast54a9f0
{
    // Copies out the three bytes, if the graph's character has a raycast.
    void operator()(const BShkbAnimationGraph& a_graph) const;

    const GraphMap54a2a0&          graphMap;    // 00
    const RaycastDataArray_54c3c0& graphArray;  // 08
    std::uint8_t&                  unk2F;       // 10
    std::uint8_t&                  unk31;       // 18
    std::uint8_t&                  unk30;       // 20
};
static_assert(sizeof(ReadRaycast54a9f0) == 0x28, "ReadRaycast54a9f0 size");

struct ReadRaycastRef54a9f0
{
    const ReadRaycast54a9f0& visitor;  // 00
};
