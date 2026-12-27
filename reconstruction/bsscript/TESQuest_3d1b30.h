// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 symbol map names; the executable's run-time type information; sibling decompilation code; the pinned image listing; the project's published draft drafts/sse-steam-1-7-104/3d1b30.cpp; the included bscore/BSTArray_79b410.h, bsscript/Actor_6c5220.h, skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h, bscore/BSReadWriteLock.h, bscore/BSSimpleList_183cb0.h, bscore/BSTArray_73c7e0.h, skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the draft drafts/sse-steam-1-7-104/3d1b30.cpp of the contributor alphatech-development; the hash-table walk follows the shape of this project's unit bsscript/SkyrimVM_9e5370.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 resembles Iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:86 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESQuest::SaveGame, from the published draft drafts/sse-steam-1-7-104/3d1b30.cpp of the contributor alphatech-development. The origin check also reports Iterator::operator* as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 (CC0-1.0); Iterator::operator++ as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:86 (CC0-1.0)
// 0x3d1b30 TESQuest::SaveGame
// BGSStoryManagerTreeForm, TESQuest: EXE_RTTI
// TESQuest::SaveGame, TESQuest::instanceData, ::currentInstanceID, ::refAliasMap, ::unk0A0, ::aliasAccessLock, ::data, ::objectives, ::alreadyRun, ::startEventData, ::promoteTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QUEST_DATA, QUEST_DATA::questDelayTime, ::flags, ::priority, ::questType, BGSStoryManagerTreeForm::lastVisitorID, BGSQuestInstanceText, BGSStoryEvent, QueuedPromoteQuestTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::executedStages, BGSQuestObjective, BGSQuestObjective::state: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuestStage, TESQuestStage::index, ::flags: GUESS(low)
// BGSQuestObjective::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, GetChangedFlags, HasFlagBit, BGSSaveGameBuffer::SaveDataEndian, ::SaveForm, ::BeginBlock, ::PatchVariable, ::SaveVariable: from skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h and skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
// BGSQuestInstanceText::SaveGame398f10, BGSStoryEvent::SaveGame532a80: GUESS(low)
// RefAliasMap, AliasFormEntry, AliasFormTable, AliasFormMap, table, AliasFormTable::Iterator, ::begin, ::end, ::FirstOccupied, ::ForEach, AliasFormTable::Iterator::current, ::last, AliasFormEntry::key, ::value, ::next, AliasFormTable::capacity, ::freeCount, ::goodCount, ::sentinel, ::entries: GUESS(low)
// AliasReferenceTable, AliasReferenceTable::Entry, ::capacity, ::entries, ::freeCount, ::size, AliasReferenceSaver, AliasReferenceSaver::buffer, Visitor: GUESS(low) STANDIN; as the merged header skyrim_shared/quest/AliasReferenceTable_3dc880.h names them, freeCount and size are new
// AliasReferenceTable::ForEachImpl: SYMBOLS(tesv-2013-map); as the merged header skyrim_shared/quest/AliasReferenceTable_3dc880.h names it
// BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kQuestFlagsBit, kQuestScriptDelayBit, kQuestAlreadyRunBit, kQuestInstanceDataBit, kQuestRuntimeDataBit, kQuestObjectivesBit, kQuestStagesBit: GUESS(low); bit positions as the NG change flags place them
// size, value, unk18, form, unk00, unk08, unk0C, unk10, unk1E, unk24, unk28, unk30, unk54, unk58, unk0E0, unk0E4, unk108, unk22B, unk22C, unk230, unk238, ChangeFlagBit, a_buf, saved, countSlot, entry, stage, done, objective, hasPromoteTask, tableSize, hasStartEvent, a_functor, a_start, a_last, a_current, a_other, count, a_visit, current, first, i, index, it, occupied, saveAlias, start, state, guard: GUESS(low)
// BSTArray, _size, BSSimpleList, m_item, m_pkNext, BSReadWriteLock, BSReadLockGuard, TESForm, TESForm::SaveGame, ARRAY_SIZE_OR_ZERO: from bscore/BSTArray_73c7e0.h, bscore/BSTArray_79b410.h, bscore/BSSimpleList_183cb0.h, bscore/BSReadWriteLock.h and bsscript/Actor_6c5220.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSReadWriteLock.h"
#include "../bscore/BSSimpleList_183cb0.h"
#include "../bscore/BSTArray_73c7e0.h"
#include "../bscore/BSTArray_79b410.h"
#include "../skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h"
#include "Actor_6c5220.h"

class BGSQuestInstanceText {
public:
    // Saves one instance text record; callee at 0x398f10.
    void SaveGame398f10(BGSSaveFormBuffer* a_buf);
};

class BGSStoryEvent {
public:
    // Saves the event that started the quest; callee at 0x532a80.
    void SaveGame532a80(BGSSaveFormBuffer* a_buf);
};

class QueuedPromoteQuestTask;

struct TESQuestStage {
    std::uint16_t index;  // 00
    std::uint8_t  flags;  // 02
};

class BGSQuestObjective {
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint16_t index;  // 1C
    std::uint8_t  unk1E;  // 1E
    std::int8_t   state;  // 1F
};
static_assert(offsetof(BGSQuestObjective, state) == 0x1F, "objective state offset");

struct QUEST_DATA {
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "quest data size");

// The next three are declared again: the merged header skyrim_shared/quest/AliasReferenceTable_3dc880.h, which defines the
// walk over the table, brings a TESForm and a save buffer of its own.
namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// Writes the aliases and their references to a save (partial view).
class AliasReferenceSaver
{
public:
    BGSSaveGameBuffer* buffer;  // 00
};

// The references that fill the aliases of a quest: a scatter table from alias numbers to handles (partial view).
class AliasReferenceTable
{
public:
    struct Entry;

    std::uint32_t size() const
    {
        return capacity - freeCount;
    }

    // Hands the key and the value of each entry to the visitor until it asks to stop; callee at 0x3dc880.
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const;

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(AliasReferenceTable) == 0x28, "AliasReferenceTable size");

class RefAliasMap {
public:
    std::uint64_t unk00;  // 00
    AliasReferenceTable table;  // 08
};
static_assert(sizeof(RefAliasMap) == 0x30, "alias map size");

struct AliasFormEntry {
    std::uint32_t   key;    // 00
    TESForm*        value;  // 08
    AliasFormEntry* next;   // 10
};
static_assert(sizeof(AliasFormEntry) == 0x18, "alias form entry size");

// The entry block of the alias form hash table, with an inline walk over its occupied entries.
class AliasFormTable {
public:
    struct Iterator {
        // Stands at no entry.
        Iterator() : current(nullptr), last(nullptr) {}
        // Stands at a_current and stops before a_last.
        Iterator(AliasFormEntry* a_current, AliasFormEntry* a_last) : current(a_current), last(a_last) {}

        bool operator!=(const Iterator& a_other) const { return current != a_other.current; }
        // The entry it stands at.
        AliasFormEntry& operator*() const { return *current; }
        // Moves to the next occupied entry.
        Iterator& operator++()
        {
            do {
                ++current;
            } while (current < last && !current->next);
            return *this;
        }

        AliasFormEntry* current;
        AliasFormEntry* last;
    };

    // The number of occupied entries.
    std::uint32_t size() const
    {
        return capacity - freeCount;
    }

    // The first entry that is in use, or the end of the block.
    static AliasFormEntry* FirstOccupied(AliasFormEntry* a_start, AliasFormEntry* a_last)
    {
        bool occupied = false;
        AliasFormEntry* current = a_start;
        while (!occupied && current < a_last) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    // Stands at the first occupied entry.
    Iterator begin() const
    {
        Iterator first;
        if (AliasFormEntry* start = entries) {
            AliasFormEntry* last = start + capacity;
            first = Iterator(FirstOccupied(start, last), last);
        }
        return first;
    }

    // Stands behind the last entry.
    Iterator end() const
    {
        if (AliasFormEntry* start = entries) {
            AliasFormEntry* last = start + capacity;
            return Iterator(last, last);
        }
        return Iterator();
    }

    // Calls a_functor with the key and the value of every occupied entry.
    template <class Visitor>
    void ForEach(Visitor a_visit) const
    {
        for (Iterator it = begin(), stop = end(); it != stop; ++it) {
            a_visit((*it).key, (*it).value);
        }
    }

    std::uint32_t   unk00;      // 00
    std::uint32_t   capacity;   // 04
    std::uint32_t   freeCount;  // 08
    std::uint32_t   goodCount;  // 0C
    AliasFormEntry* sentinel;   // 10
    std::uint64_t   unk18;      // 18
    AliasFormEntry* entries;    // 20
};
static_assert(sizeof(AliasFormTable) == 0x28, "alias form table size");

class AliasFormMap {
public:
    std::uint64_t  unk00;  // 00
    AliasFormTable table;  // 08
};
static_assert(sizeof(AliasFormMap) == 0x30, "alias form map size");

// This class, QUEST_DATA and TESQuest are declared again: the merged bssystem/QueuedPromoteQuestTask_3e0a50.h has no save function and
// leaves the alias tables, the stage list and the lock of a quest without their types.
class BGSStoryManagerTreeForm : public TESForm {
public:
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "story manager tree form size");

class TESQuest : public BGSStoryManagerTreeForm {
public:
    // Change-flag bit positions this record saves.
    enum ChangeFlagBit : std::uint32_t {
        kQuestFlagsBit = 1,
        kQuestScriptDelayBit = 2,
        kQuestAlreadyRunBit = 26,
        kQuestInstanceDataBit = 27,
        kQuestRuntimeDataBit = 28,
        kQuestObjectivesBit = 29,
        kQuestStagesBit = 31
    };

    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E

    std::uint64_t                             unk28;              // 28
    std::uint64_t                             unk30;              // 30
    BSTArray<BGSQuestInstanceText*>           instanceData;       // 38
    std::uint32_t                             currentInstanceID;  // 50
    std::uint32_t                             unk54;              // 54
    BSTArray<void*>                           unk58;              // 58
    RefAliasMap                               refAliasMap;        // 70
    AliasFormMap                              unk0A0;             // A0
    BSReadWriteLock                           aliasAccessLock;    // D0
    QUEST_DATA                                data;               // D8
    std::uint32_t                             unk0E0;             // E0
    std::uint32_t                             unk0E4;             // E4
    BSSimpleList<TESQuestStage*>              executedStages;     // E8
    BSSimpleList<BGSQuestObjective*>          objectives;         // F8
    std::uint8_t                              unk108[0x122];      // 108
    bool                                      alreadyRun;         // 22A
    std::uint8_t                              unk22B;             // 22B
    std::uint32_t                             unk22C;             // 22C
    std::uint64_t                             unk230;             // 230
    std::uint64_t                             unk238;             // 238
    BGSStoryEvent*                            startEventData;     // 240
    QueuedPromoteQuestTask*                   promoteTask;        // 248
};
static_assert(offsetof(TESQuest, instanceData) == 0x38, "instance data offset");
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "alias map offset");
static_assert(offsetof(TESQuest, unk0A0) == 0xA0, "alias form map offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "alias lock offset");
static_assert(offsetof(TESQuest, executedStages) == 0xE8, "stage list offset");
static_assert(offsetof(TESQuest, objectives) == 0xF8, "objective list offset");
static_assert(offsetof(TESQuest, alreadyRun) == 0x22A, "already run offset");
static_assert(offsetof(TESQuest, startEventData) == 0x240, "start event offset");
