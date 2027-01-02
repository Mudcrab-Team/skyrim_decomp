// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the types are those of the merged skyrim_shared/forms/TESLeveledList_1e9610.h; the function body is adapted from the Fallout 4 sibling cited below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_d_f4.cpp:50
// TESLeveledList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// LEVELED_OBJECT::form, LEVELED_OBJECT::count, LEVELED_OBJECT::level, LEVELED_OBJECT::itemExtra, TESLeveledList::entries, TESLeveledList::chanceNone, TESLeveledList::numEntries, TESLeveledList::chanceGlobal, TESGlobal, RE::LEVELED_OBJECT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::RemoveAllScriptAddedLeveledObjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LEVELED_OBJECT::operator new[], LEVELED_OBJECT::operator delete[], LEVELED_OBJECT::unk0C, ScriptAddedEntry, ScriptAddedEntry::operator new[], ScriptAddedEntry::operator delete[], ScriptAddedEntry::object: GUESS(low)
// TESLeveledList::GetNumEntries, TESLeveledList::flags, TESLeveledList::numScriptAdded, TESLeveledList::unk14, TESLeveledList::scriptAddedEntries, a_size, a_memory: GUESS(low)
// Adapted bodies: TESLeveledList::RemoveAllScriptAddedLeveledObjects from the cited sibling body (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESForm;
class TESGlobal;
struct ContainerItemExtra;

// One entry of a leveled list.
struct LEVELED_OBJECT
{
    LEVELED_OBJECT();   // callee at 0x1ea700
    ~LEVELED_OBJECT();  // callee at 0x1e8790

    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete[](void* a_memory, std::size_t a_size);  // callee at 0x15a7f50

    TESForm*            form;       // 00
    std::uint16_t       count;      // 08
    std::uint16_t       level;      // 0A
    std::uint32_t       unk0C;      // 0C
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "LEVELED_OBJECT size");

class TESLeveledList
{
public:
    virtual ~TESLeveledList();  // 00

    // One entry that a script has added.
    struct ScriptAddedEntry
    {
        // The entries come from the engine's heap.
        static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
        static void  operator delete[](void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }

        LEVELED_OBJECT* object;  // 00
    };

    void RemoveAllScriptAddedLeveledObjects();  // compared: 0x1e9ff0

    std::uint8_t GetNumEntries() const { return numEntries; }

    LEVELED_OBJECT*   entries;             // 08
    std::int8_t       chanceNone;          // 10
    std::uint8_t      flags;               // 11
    std::uint8_t      numEntries;          // 12
    std::uint8_t      numScriptAdded;      // 13
    std::uint32_t     unk14;               // 14
    ScriptAddedEntry* scriptAddedEntries;  // 18
    TESGlobal*        chanceGlobal;        // 20
};
static_assert(offsetof(TESLeveledList, numEntries) == 0x12, "numEntries offset");
static_assert(offsetof(TESLeveledList, scriptAddedEntries) == 0x18, "scriptAddedEntries offset");
