// Source exposure: mixed (pinned image listing, its virtual table names and existing tree declarations; run-time type information); bscore/Unlockce3230.h, bssystem/BSThreadEvent_ceb2d0.h labelled there; leaves/BSTArrayMemberCtors_02.h read and adapted.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x8ce5c0 (leaves/BSTArrayMemberCtors_02.h).
// BSTMessageQueue, BSTCommonStaticMessageQueue: EXE_RTTI STANDIN
// Obj11f5390, Array11f5390, Table11f5390, g_tableEnd_20d4090: GUESS(low)
// count, items, head, size, capacity, freeCount, good, end, entries, unk00, unk08, unk28, unk30, unk38, unk3C, unk40, unk48, unk20: GUESS(low)
// Push, queueA, queueB, array10, lock, table, array10C8, a_item, T, N: GUESS(low)
// compared: 0x11f5390
// Unlockce3230: from bscore/Unlockce3230.h, labelled there
// BSTArrayBase, BSTArrayHeapAllocator: from bssystem/BSThreadEvent_ceb2d0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/Unlockce3230.h"
#include "../../bssystem/BSThreadEvent_ceb2d0.h"

class NiAVObject;
template <class T> class NiPointer;

extern std::uint8_t g_tableEnd_20d4090;

// A queue of messages of one kind; only the parts the constructor touches are declared.
template <class T>
class BSTMessageQueue
{
public:
    // Starts with no messages.
    inline BSTMessageQueue() : count(0) {}
    virtual ~BSTMessageQueue();
    virtual bool Push(const T& a_item);

    std::uint32_t count;
};

// A message queue that keeps a fixed number of messages inside itself.
template <class T, std::uint32_t N>
class BSTCommonStaticMessageQueue : public BSTMessageQueue<T>
{
public:
    // Starts with no messages waiting.
    inline BSTCommonStaticMessageQueue() : head(0), size(0) {}
    bool Push(const T& a_item) override;

    void*         items[N];
    void*         head;
    std::uint32_t size;
};

// An array that constructs its allocator and its count.
struct Array11f5390 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    // Starts empty.
    inline Array11f5390() {}
    ~Array11f5390();
};

// The storage of a hash table.
struct Table11f5390
{
    // Starts with no entries.
    inline Table11f5390() : capacity(0), freeCount(0), good(0), end(&g_tableEnd_20d4090), entries(nullptr) {}
    ~Table11f5390();

    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t good;
    void*         end;
    std::uint64_t unk20;
    void*         entries;
};

// An object with two arrays, two message queues, a lock and a hash table.
class Obj11f5390
{
public:
    Obj11f5390();

    void*                                                      unk00;
    void*                                                      unk08;
    Array11f5390                                               array10;
    void*                                                      unk28;
    void*                                                      unk30;
    std::uint32_t                                              unk38;
    std::uint8_t                                               unk3C;
    void*                                                      unk40;
    std::uint32_t                                              unk48;
    BSTCommonStaticMessageQueue<NiPointer<NiAVObject>, 0x100>  queueA;
    BSTCommonStaticMessageQueue<NiPointer<NiAVObject>, 0x100>  queueB;
    Unlockce3230                                               lock;
    Table11f5390                                               table;
    Array11f5390                                               array10C8;
};
