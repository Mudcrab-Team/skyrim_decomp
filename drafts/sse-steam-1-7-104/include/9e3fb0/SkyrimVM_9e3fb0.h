// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction using the pinned image and labelled names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, saveLoadInterface, handlePolicy, objectBindPolicy, profiler and queued event fields: CRASHLOGGER_PDB(59818@2026.10.24)
// registered sleep and stats event fields, render-safe and post-render queue fields, userLogMap, inventoryEventFilterMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearRuntimeState, storage projections, slot names and callback names: GUESS(low)
// WaitCall, UpdateDataEvent, LOSDataEvent, InventoryEventFilterLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptReference, ArrayStorage, EventArray, Queue, SaveLoadInterface, HandleSetEntry, UserLogEntry, FormFilterTable, InventoryFilterEntry, RegistrationTable, ObjectBindPolicy, HandlePolicy, Profiler, Reset, owner, depth: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSSpinLock
{
    std::uint32_t owner;  // 00
    long depth;  // 04
    void Lock(std::uint32_t pauseAttempts) noexcept;
};

struct ScriptReference
{
    virtual ~ScriptReference();
    // volatile: the count is changed only through interlocked operations.
    volatile long references;  // 08
};

struct WaitCall
{
    std::uint32_t timeToSendEvent;  // 00
    std::uint32_t stackID;          // 04
    ScriptReference* vm;           // 08
};

struct UpdateDataEvent
{
    // volatile: the count is changed only through interlocked operations.
    volatile long references;    // 00
    std::uint32_t updateType;    // 04
    std::uint32_t timeToSend;    // 08
    std::uint32_t updateTime;    // 0C
    std::uint64_t handle;        // 10
};

struct LOSDataEvent
{
    // volatile: the count is changed only through interlocked operations.
    volatile long references;    // 00
    std::uint32_t unknown04;     // 04
    std::uint64_t handle;        // 08
    std::uint32_t viewer;        // 10
    std::uint32_t target;        // 14
    std::uint32_t eventType;     // 18
    std::uint32_t previousLOS;   // 1C
};

template <class Element>
struct ArrayStorage
{
    void Release();
    Element* data;              // 00
    std::uint32_t capacity;  // 08
};

template <class Element>
struct EventArray : ArrayStorage<Element>
{
    std::uint32_t size;     // 10
};

class Queue
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool Pop(ScriptReference*& result);
};

struct SaveLoadInterface
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Reset();
};

struct HandleSetEntry
{
    void DestroyHandle(const HandleSetEntry& key) noexcept;
    std::uint64_t handle;  // 00
    void* next;           // 08
};

struct UserLogEntry
{
    void ReleaseName() noexcept;
    const char* name;       // 00
    ScriptReference* log;   // 08
    void* next;             // 10
};

struct FormFilterTable
{
    void Clear() noexcept;
    std::uint64_t unknown00[5];
};

struct InventoryEventFilterLists
{
    // volatile: the count is changed only through interlocked operations.
    volatile long references;   // 00
    std::uint32_t unknown04;    // 04
    std::uint64_t unknown08;
    FormFilterTable itemLists;  // 10
    std::uint64_t unknown38;
    FormFilterTable items;      // 40
};

struct InventoryFilterEntry
{
    void RemoveValue(InventoryEventFilterLists*& value) noexcept;
    std::uint64_t handle;               // 00
    InventoryEventFilterLists* value;   // 08
    void* next;                         // 10
};

template <class Entry>
struct RegistrationTable
{
    std::uint32_t unknown00;
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t nextFree;       // 0C
    std::uint8_t unk10[0x10];
    Entry* entries;               // 20

    void FreeEntries();
};

struct ObjectBindPolicy { void Reset(); };
struct HandlePolicy { void Reset(); };
struct Profiler { void Reset(); };

class SkyrimVM
{
public:
    void ClearRuntimeState();

private:
    std::uint8_t unk000[0x218];
    SaveLoadInterface* saveLoadInterface;                       // 0218
    std::uint8_t unk220[0x118];
    HandlePolicy handlePolicy;                                  // 0338
    std::uint8_t unk339[0x6F];
    ObjectBindPolicy objectBindPolicy;                          // 03A8
    std::uint8_t unk3A9[0x1F7];
    Profiler profiler;                                          // 05A0
    std::uint8_t unk5A1[0x10B];
    BSSpinLock queuedWaitEventLock;                             // 06AC
    std::uint8_t unk6B4[4];
    EventArray<WaitCall> queuedWaitCalls;                        // 06B8
    EventArray<WaitCall> queuedWaitMenuModeCalls;                // 06D0
    EventArray<WaitCall> queuedWaitGameCalls;                    // 06E8
    BSSpinLock queuedLOSEventCheckLock;                          // 0700
    EventArray<LOSDataEvent*> queuedLOSEventChecks;              // 0708
    std::uint8_t unk720[4];
    BSSpinLock queuedOnUpdateEventLock;                         // 0724
    std::uint8_t unk72C[4];
    EventArray<UpdateDataEvent*> queuedOnUpdateEvents;           // 0730
    EventArray<UpdateDataEvent*> queuedOnUpdateGameEvents;       // 0748
    std::uint8_t unk760[4];
    BSSpinLock registeredSleepEventsLock;                       // 0764
    std::uint8_t unk76C[0xC];
    RegistrationTable<HandleSetEntry> registeredSleepEvents;    // 0778
    BSSpinLock registeredStatsEventsLock;                       // 07A0
    std::uint8_t unk7A8[8];
    RegistrationTable<HandleSetEntry> registeredStatsEvents;    // 07B0
    std::uint8_t unk7D8[0x8100];
    BSSpinLock renderSafeQueueLock;                             // 88D8
    Queue* renderSafeQueueToReadFrom;                           // 88E0
    Queue* renderSafeQueueToWriteTo;                            // 88E8
    BSSpinLock postRenderQueueLock;                             // 88F0
    Queue* postRenderQueueToReadFrom;                           // 88F8
    Queue* postRenderQueueToWriteTo;                            // 8900
    BSSpinLock userLogMapLock;                                  // 8908
    std::uint8_t unk8910[8];
    RegistrationTable<UserLogEntry> userLogMap;                 // 8918
    std::uint8_t unk8940[0x10];
    BSSpinLock inventoryEventFilterMapLock;                      // 8950
    std::uint8_t unk8958[8];
    RegistrationTable<InventoryFilterEntry> inventoryEventFilterMap;  // 8960
};
