// Source exposure: mixed (2013 map; CommonLibSSE-NG@b93280e; CrashLogger PDB; pinned image; FNV sibling).
// Code origin: typed partial views from community declarations and the pinned image; the 2013 map supplies the list method names and prototypes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSHandleRefObject::IncRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:20 (MIT). BSHandleRefObject::DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT). BSTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, :475 (MIT), with bounds checked by the callers. BSTArray::data from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486, :487 (MIT).
//   BSTArrayHeapAllocator::data from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:114 (MIT). BSTArrayBase::size from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:40 (MIT).
// The origin check reports NiPointer::~NiPointer as similar to the two sibling bodies cited below (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and this body was written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// ProcessLists, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSPointerHandle, BSPointerHandleManagerInterface, TESForm, TESObjectREFR, Actor, BSHandleRefObject, NiPointer, Calendar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// size, _size, data, _data, formFlags, boolBits, actorState2, currentProcess, kRefCountMask, DeleteThis, DecRefCount, IncRefCount, _refCount, _handle, _ptr, operator->, get, reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// a_handle, a_smartPointerOut, ActorState, ActorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// operator[], a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleHighActorHandles, middleLowActorHandles, currentMiddleHighActor, currentMiddleLowActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// kInTempChangeList, kProcessMe, kStillLoading, kDeleted, kDisabled, kMiddleLow, kMiddleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PROCESS_TYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares it enum class
// AddActorToTempChangeList, UpdateMiddleLowList, UpdateMiddleHighList, CheckStop, GetInTempChangeList, GetProcessMe, IsStillLoading, GetDisabledOrDeleted: SYMBOLS(tesv-2013-map)
// PeriodicUpdateTimer: STANDIN SYMBOLS(tesv-2013-map)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Unlockce43d0, Functionce43d0: GUESS(low) STANDIN; CrashLogger names the routine QueryPerformanceCounterTicks
// GetHour: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleEntry: STANDIN GUESS(low)
// flags, ptr, g_handleTable, Function675490, Function675520, Function679d50, Function646160, IsProcessTimerExpired, g_calendar21a05d0: GUESS(low)
// lastCheckHour48, unk04, unk00, unk0C, unk14, unk08, unk30, unkA0, unkD0, unkEC, unk90, unk1E4, unk10: GUESS(low)
// kIndexMask, kAgeMask, kInUseBit, kIndexShift, kProcessDeltaThreshold: OBSERVED
// a_arg1, a_arg2, a_arg3, a_arg4, index, entry, handle, age, entryFlags, previous: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../bscore/Unlockce43d0.h"
#include "../../skyrim_shared/actors/ActorState_6e1460.h"

// Only the tiers used by the middle-list updates are represented.
enum PROCESS_TYPE
{
    kMiddleHigh = 1,
    kMiddleLow = 2
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Shared handles require atomic reference acquisition.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Shared handles require atomic reference release.
        if ((_InterlockedDecrement(&_refCount) & kRefCountMask) == 0)
        {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;
    // The interlocked operations take a Windows long; the handle check reads its bits as unsigned.
    long _refCount;     // 08
    std::uint32_t unk0C;     // 0C
};

class TESForm
{
public:
    virtual ~TESForm();

    enum : std::uint32_t
    {
        kDeleted = 1 << 5,
        kDisabled = 1 << 11,
        kStillLoading = 1 << 21
    };

    bool IsStillLoading() const
    {
        return (formFlags & kStillLoading) != 0;
    }

    bool GetDisabledOrDeleted() const
    {
        return (formFlags & (kDisabled | kDeleted)) != 0;
    }

    std::uint8_t unk08[8];  // 08
    std::uint32_t formFlags;  // 10
    std::uint8_t unk14[12];  // 14
};

static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm form flags offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ActorProcess
{
public:
    bool IsProcessTimerExpired() const;

    std::uint8_t unk00[0x48];  // 00
    float lastCheckHour48;  // 48
};

static_assert(offsetof(ActorProcess, lastCheckHour48) == 0x48, "ActorProcess hour offset");

class Actor : public TESObjectREFR
{
public:
    enum : std::uint32_t
    {
        kProcessMe = 1 << 1,
        kInTempChangeList = 1 << 9
    };

    bool GetInTempChangeList() const
    {
        return (boolBits & kInTempChangeList) != 0;
    }

    bool GetProcessMe() const
    {
        return (boolBits & kProcessMe) != 0;
    }

    // The defining unit uses the stand-in Owner675490 and a twin's signature, but these callers pass no explicit argument.
    void Function675490();
    // Matches the ActorProcess_6ea800 caller declaration; the defining unit uses a Character stand-in.
    std::int32_t Function675520();
    void Function679d50(float a_arg1);

    std::uint8_t unkA0[0x2C];  // A0
    ActorState::ActorState2 actorState2;  // CC
    std::uint8_t unkD0[0x18];  // D0
    std::uint32_t boolBits;  // E8
    std::uint8_t unkEC[12];  // EC
    ActorProcess* currentProcess;  // F8
};

static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor state offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor flags offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor process offset");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr)
        {
            _ptr->DecRefCount();
        }
    }

    T* get() const
    {
        return _ptr;
    }

    T* operator->() const
    {
        return _ptr;
    }

    void reset(T* a_arg1)
    {
        if (_ptr != a_arg1)
        {
            T* previous = _ptr;
            if (a_arg1)
            {
                a_arg1->IncRefCount();
            }
            _ptr = a_arg1;
            if (previous)
            {
                previous->DecRefCount();
            }
        }
    }

private:
    T* _ptr = nullptr;
};

struct HandleEntry
{
    std::uint32_t flags;  // 00
    std::uint32_t unk04;  // 04
    BSHandleRefObject* ptr;  // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t _handle;  // 00
};
using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

class BSTArrayHeapAllocator
{
public:
    const void* data() const noexcept
    {
        return _data;
    }

private:
    void* _data;  // 00
    std::uint8_t unk08[8];  // 08, capacity and alignment are not used here
};

class BSTArrayBase
{
public:
    std::uint32_t size() const noexcept
    {
        return _size;
    }

private:
    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    const T& operator[](std::uint32_t a_pos) const noexcept
    {
        return data()[a_pos];
    }

    const T* data() const noexcept
    {
        return static_cast<const T*>(BSTArrayHeapAllocator::data());
    }
};

class PeriodicUpdateTimer
{
public:
    bool CheckStop(std::uint32_t a_arg1)
    {
        ++unk10;
        if (unk10 >= a_arg1)
        {
            unk10 = 0;
            return Unlockce43d0::Functionce43d0() - unk00 > unk08;
        }
        return false;
    }

    std::int64_t unk00;  // 00
    std::int64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

class Calendar
{
public:
    // CrashLogger, the 2013 map, and the ActorProcess caller name GetHour; the defining unit has a placeholder owner.
    float GetHour() const;
    // Uses the defining Calendar declaration rather than the ActorProcess caller's GetTimeRate646160.
    float Function646160();
};

class ProcessLists
{
public:
    void UpdateMiddleLowList(PeriodicUpdateTimer* a_arg1, bool& a_arg2, float a_arg3, bool a_arg4);
    void UpdateMiddleHighList(PeriodicUpdateTimer* a_arg1, bool& a_arg2, float a_arg3, bool a_arg4);
    void AddActorToTempChangeList(Actor* a_arg1);

    std::uint8_t unk00[0x60];  // 000
    BSTArray<ActorHandle> middleHighActorHandles;  // 060
    BSTArray<ActorHandle> middleLowActorHandles;  // 078
    std::uint8_t unk90[0x14C];  // 090
    std::uint32_t currentMiddleHighActor;  // 1DC
    std::uint32_t currentMiddleLowActor;  // 1E0
    std::uint8_t unk1E4[12];  // 1E4
};
static_assert(offsetof(ProcessLists, middleLowActorHandles) == 0x78, "Middle-low actor array offset");
static_assert(offsetof(ProcessLists, currentMiddleLowActor) == 0x1E0, "Middle-low cursor offset");
static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists size");

constexpr float kProcessDeltaThreshold = 0.0001f;

extern HandleEntry g_handleTable[];
// Uses the existing Calendar pointer declaration rather than the Main caller's placeholder type.
extern Calendar* g_calendar21a05d0;

template <class T>
inline bool BSPointerHandleManagerInterface<T>::GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut)
{
    const std::uint32_t handle = a_handle._handle;
    if (handle)
    {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry& entry = g_handleTable[index];
        a_smartPointerOut.reset(static_cast<T*>(entry.ptr));
        const std::uint32_t entryFlags = entry.flags;
        if ((entryFlags & kInUseBit) == 0 ||
            (entryFlags & kAgeMask) != age ||
            (static_cast<std::uint32_t>(a_smartPointerOut->_refCount) >> kIndexShift) != index)
        {
            a_smartPointerOut.reset(nullptr);
        }
    }
    else
    {
        a_smartPointerOut.reset(nullptr);
    }
    return a_smartPointerOut.get() != nullptr;
}
