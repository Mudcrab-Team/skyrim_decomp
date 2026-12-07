// Source exposure: mixed (the pinned image listing; community headers; sibling source; symbol files; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the NiPointer destructor follows the sibling cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTaskManager: SYMBOLS(tesv-2013-map)
// BSTaskManager::dtor_deleting, BSTaskManager::vfunc_6, BSTaskManager::vfunc_7: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask: STANDIN EXE_RTTI
// NiPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSTask::refCount: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask::DecRefCount: STANDIN SYMBOLS(tesv-2013-map)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18770
// BSTask::Unk_01, BSTask::Unk_02, BSTask::taskState: GUESS(low)
// BSThreadfc4620, Functionce4190, SynchronizedMapfc4620, BSAutoLockfc5710, Cursorfc5710, GetOrCreateThreadValue, Functionfc5870: GUESS(low)
// U01, U02, U03, U04, U05, count, spinLock, eventSource, threads, threadCount, unk08, unk14, unk3C, unkA0, unkAC, unkB0, unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSSpinLock.h"
#include "BSTEventSource.h"

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTask
{
public:
    virtual ~BSTask();
    virtual void Unk_01();
    virtual void Unk_02();

    // Releases one reference and deletes the task when the last one goes.
    void DecRefCount()
    {
        // interlocked decrement of the reference count
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long          refCount;   // 08
    std::uint32_t taskState;  // 0C
};
static_assert(offsetof(BSTask, refCount) == 0x8, "BSTask::refCount offset");
static_assert(offsetof(BSTask, taskState) == 0xC, "BSTask::taskState offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            // interlocked increment of the reference count
            _InterlockedIncrement(&_ptr->refCount);
        }
    }

    ~NiPointer()
    {
        T* ptr = _ptr;
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* _ptr;
};

// Holds a spin lock for a scope. The constructor is declared here and defined in another unit.
struct BSAutoLockfc5710
{
    explicit BSAutoLockfc5710(BSSpinLock& a_lock) noexcept;

    ~BSAutoLockfc5710()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

struct Cursorfc5710
{
    bool Functionfc5870(std::uint32_t a_index, const NiPointer<BSTask>& a_task);
};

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
    virtual bool vfunc_6(std::uint32_t a_index, NiPointer<BSTask> a_task);
    virtual bool vfunc_7(NiPointer<BSTask> a_task);

    Cursorfc5710* GetOrCreateThreadValue();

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
