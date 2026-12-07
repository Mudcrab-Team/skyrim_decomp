// Source exposure: mixed (the pinned image listing; community headers; symbol files; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTaskManager: SYMBOLS(tesv-2013-map)
// BSTaskManager::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSThreadfc4620, Functionce4190, SynchronizedMapfc4620: GUESS(low)
// U01, U02, U03, U04, U05, U06, U07, count, spinLock, eventSource, threads, threadCount, unk08, unk14, unk3C, unkA0, unkAC, unkB0, unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSSpinLock.h"
#include "BSTEventSource.h"

class BSThreadfc4620
{
public:
    virtual ~BSThreadfc4620();
    void Functionce4190();
};

class SynchronizedMapfc4620
{
public:
    virtual ~SynchronizedMapfc4620();

    std::uint8_t  unk08[0x8];   // 08
    std::uint32_t count;        // 10
    std::uint8_t  unk14[0x20];  // 14
    BSSpinLock    spinLock;     // 34
    std::uint32_t unk3C;        // 3C
};
static_assert(offsetof(SynchronizedMapfc4620, count) == 0x10, "SynchronizedMapfc4620::count offset");
static_assert(offsetof(SynchronizedMapfc4620, spinLock) == 0x34, "SynchronizedMapfc4620::spinLock offset");
static_assert(sizeof(SynchronizedMapfc4620) == 0x40, "SynchronizedMapfc4620 size");

class BSTaskManager : public SynchronizedMapfc4620
{
public:
    BSTaskManager();
    ~BSTaskManager() override;

    virtual void U01();
    virtual void U02();
    virtual void U03();
    virtual void U04();
    virtual void U05();
    virtual void U06();
    virtual void U07();

    event_source_fc4040::BSTEventSource<struct Event_fc4620> eventSource;  // 40
    BSThreadfc4620** threads;      // 98
    std::uint64_t    unkA0;        // A0
    std::uint32_t    threadCount;  // A8
    std::uint32_t    unkAC;        // AC
    void*            unkB0;        // B0
    std::uint64_t    unkB8;        // B8
};
static_assert(offsetof(BSTaskManager, eventSource) == 0x40, "BSTaskManager::eventSource offset");
static_assert(offsetof(BSTaskManager, threads) == 0x98, "BSTaskManager::threads offset");
static_assert(offsetof(BSTaskManager, threadCount) == 0xA8, "BSTaskManager::threadCount offset");
static_assert(offsetof(BSTaskManager, unkB0) == 0xB0, "BSTaskManager::unkB0 offset");
static_assert(sizeof(BSTaskManager) == 0xC0, "BSTaskManager size");
