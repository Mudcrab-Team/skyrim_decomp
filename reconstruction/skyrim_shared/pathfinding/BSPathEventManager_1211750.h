// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; the public Fallout 4 sibling decompilation).
// Code origin: the table and the body that empties it are adapted from the cited sibling and checked against the pinned image listing; the rest is original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_f4.cpp:164
// BSPathEventManager_1211750: STANDIN EXE_RTTI; the class is BSPathEventManager, here with the contents of its table
// CallbackEntry, CallbackTableBase, CallbackMap, CallbackEntry::pRequest, CallbackEntry::pCallbackIDs, CallbackEntry::pNext, CallbackTableBase::uiCapacity, CallbackTableBase::uiFree, CallbackTableBase::uiLastFree, CallbackTableBase::pSentinel, CallbackTableBase::pEntries: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathEventManager::PathingCallbacks, BSPathEventManager::uiNextUniqueID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CallbackEntry1211750, CallbackTable1211750, CallbackMap1211750, request, callbackIDs, next, capacity, freeCount, freeIndex, sentinel, entries, table, callbacks, nextID, entry, remaining: GUESS(low) STANDIN; respelled after the names of the sibling in the two lines above
// Clear, a_onRemoved, unk00, unk18, ~CallbackTable1211750: GUESS(low) STANDIN
// BSTSingletonSDM::~BSTSingletonSDM: GUESS(low); clears the pointer to the live instance
// Adapted bodies: ~BSTSingletonSDM is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "BSPathEventManager_1211670.h"

// One place of the table: a request and the numbers of the callbacks that wait for it.
struct CallbackEntry1211750
{
    const void* request;                   // 00
    BSTArray<std::uint32_t>* callbackIDs;  // 08
    CallbackEntry1211750* next;            // 10; null when the place is free
};

// The places of the table.
struct CallbackTable1211750
{
    ~CallbackTable1211750();  // callee at 0x1211ec0

    // Deletes all lists and marks all places as free; a_onRemoved, when set, is told of each place.
    void Clear(void (*a_onRemoved)(CallbackEntry1211750*))
    {
        if (entries) {
            CallbackEntry1211750* entry = entries;
            for (std::uint32_t remaining = capacity; remaining != 0; ++entry) {
                --remaining;
                if (entry->next) {
                    delete entry->callbackIDs;
                    if (a_onRemoved) {
                        a_onRemoved(entry);
                    }
                    entry->next = nullptr;
                }
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        freeIndex = capacity;
    }

    std::uint32_t unk00;             // 00
    std::uint32_t capacity;          // 04
    std::uint32_t freeCount;         // 08
    std::uint32_t freeIndex;         // 0C
    CallbackEntry1211750* sentinel;  // 10
    std::uint64_t unk18;             // 18
    CallbackEntry1211750* entries;   // 20
};
static_assert(offsetof(CallbackTable1211750, entries) == 0x20, "entries offset");

// The callbacks that wait for each request; the map owns the lists.
struct CallbackMap1211750
{
    std::uint64_t unk00;         // 00
    CallbackTable1211750 table;  // 08
};
static_assert(sizeof(CallbackMap1211750) == 0x30, "map size");

class BSPathEventManager_1211750 :
    public BSTSingletonSDM<BSPathEventManager_1211750>,
    public BSTEventSource<BSPathEvent>
{
public:
    virtual ~BSPathEventManager_1211750();  // 00

    CallbackMap1211750 callbacks;  // 68
    std::uint32_t nextID;          // 98
};
static_assert(offsetof(BSPathEventManager_1211750, callbacks) == 0x68, "callbacks offset");
static_assert(sizeof(BSPathEventManager_1211750) == 0xA0, "path event manager size");

template <>
inline BSTSingletonSDM<BSPathEventManager_1211750>::~BSTSingletonSDM()
{
    liveInstance = nullptr;
}
