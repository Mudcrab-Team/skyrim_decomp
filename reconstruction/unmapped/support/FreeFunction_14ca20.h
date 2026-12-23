// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function14ca20: GUESS(low); the body is adapted from the file named in the .cpp
// filter, matchAny, requiredFlags, sortByName, result, source, entry, inserted, previous, added: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// displayName, name, node, m_item, m_pkNext, AddHead: GUESS(low); the body is adapted from the file named in the .cpp
// EffectSetting_14ca20: GUESS(low) STANDIN; partial view of EffectSetting (skyrim_shared/magic/EffectSetting.h): only what the code uses is declared
// FullNameComponent_14ca20: GUESS(low) STANDIN; partial view of the name component, only the name slot is declared
// BSSimpleList_14ca20: GUESS(low) STANDIN; partial view of BSSimpleList (bscore/BSSimpleList_1c7780.h), with another allocation declaration and a head insert
// EffectFilter_14ca20, RecordList_14ca20, Function14b390, g_object2076650, a_item, a_value, a_size, unk00, Unk_00 to Unk_04, Unk_05: GUESS(low); names chosen here
// MemoryManager, Instance, Allocate, SetUpOnce, g_memoryManager, g_memoryManagerState: from bscore/MemoryManager.h, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct EffectFilter_14ca20;

// The name component of a record: its sixth slot gives the display name.
class FullNameComponent_14ca20
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual const char* Unk_05() const;  // 05, guess: the display name

    // Returns the display name.
    const char* name() const
    {
        return Unk_05();
    }
};

// A record with a display name; the unknown members only keep the places.
struct EffectSetting_14ca20
{
    std::uint64_t unk00[4];                // 00
    FullNameComponent_14ca20 displayName;  // 20
};
static_assert(offsetof(EffectSetting_14ca20, displayName) == 0x20, "EffectSetting_14ca20::displayName offset");

// A node of a list, taken from the game heap.
template <class T>
struct BSSimpleList_14ca20
{
    // Makes an unlinked node that holds the item.
    BSSimpleList_14ca20(T a_item = 0) : m_item(a_item), m_pkNext(0)
    {}
    // Takes a node from the game heap.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }
    // Puts the item at the head; an item that was there moves to a new node behind it. A null item is ignored.
    void AddHead(const T& a_value)
    {
        if (!a_value) {
            return;
        }
        if (m_item) {
            BSSimpleList_14ca20* node = new BSSimpleList_14ca20(m_item);
            node->m_pkNext = m_pkNext;
            m_pkNext = node;
            m_item = a_value;
        } else {
            m_item = a_value;
        }
    }

    T m_item;                        // 00
    BSSimpleList_14ca20* m_pkNext;   // 08
};

typedef BSSimpleList_14ca20<EffectSetting_14ca20*> RecordList_14ca20;
// The list of all records (not yet defined in this repository).
extern RecordList_14ca20 g_object2076650;
// Not reconstructed here; guess: true when the record passes the filter.
bool Function14b390(EffectSetting_14ca20*, const EffectFilter_14ca20*, bool, std::uint32_t);

// Returns a new list of the records that pass the filter (all when there is none), sorted by name when asked.
RecordList_14ca20* Function14ca20(const EffectFilter_14ca20* filter, bool matchAny, std::uint32_t requiredFlags, bool sortByName);
