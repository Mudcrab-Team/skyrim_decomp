// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSTSmartPointer, BSIntrusiveRefCounted: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: STANDIN GUESS(low)
// TESObjectREFR size and the function boundary: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function8edcc0, TESObjectREFR::GetHandle2f60c0, MemMgrGuard8edcc0, MemMgrInst8edcc0, MemMgrEnsure8edcc0, MemMgrAlloc8edcc0, RefData8edcc0, RefKey8edcc0, Owner8edcc0, TaskBase8edcc0, TaskBase8edcc0::Start8da190, TaskBase8edcc0::SetMode8d95e0, Task8edcc0, KeyedTask8edcc0, held, refCount, handle, ptr, value, key, owner, ref, mode, task, basePad, a_size, a_rhs, a_handle, a_owner, a_key, self, state, align, alignReq: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

extern std::uint32_t MemMgrGuard8edcc0;
extern std::uint8_t MemMgrInst8edcc0[1];
void MemMgrEnsure8edcc0(void* self, std::uint32_t* state);
void* MemMgrAlloc8edcc0(void* self, std::size_t size, std::uint32_t align, bool alignReq);

class ObjectRefHandle
{
public:
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;
};

// A reference-counted payload released through its virtual destructor.
class RefData8edcc0
{
public:
    virtual ~RefData8edcc0();

    // 08
    volatile long refCount;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held) {
            // the count is shared across threads
            if (_InterlockedDecrement(&held->refCount) == 0) {
                delete held;
            }
        }
    }

    T* ptr;
};

// The reference's data looked up by its handle.
struct RefKey8edcc0
{
    explicit RefKey8edcc0(const ObjectRefHandle& a_handle);

    BSTSmartPointer<RefData8edcc0> ptr;
    // 08
    std::uint32_t value;
};

class Owner8edcc0;

class TaskBase8edcc0
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (MemMgrGuard8edcc0 != 2) {
            MemMgrEnsure8edcc0(MemMgrInst8edcc0, &MemMgrGuard8edcc0);
        }
        return MemMgrAlloc8edcc0(MemMgrInst8edcc0, a_size, 0, false);
    }

    explicit TaskBase8edcc0(Owner8edcc0* a_owner);
    virtual ~TaskBase8edcc0();

    void Start8da190();
    void SetMode8d95e0(std::uint32_t mode);

    std::uint8_t basePad[0x30];
};

// Only ever built as part of a derived task, so it needs no table of its own.
class __declspec(novtable) KeyedTask8edcc0 : public TaskBase8edcc0
{
public:
    KeyedTask8edcc0(Owner8edcc0* a_owner, const RefKey8edcc0& a_key) : TaskBase8edcc0(a_owner), key(a_key.ptr), value(a_key.value) {}

    // 38
    BSTSmartPointer<RefData8edcc0> key;
    // 40
    std::uint32_t value;
};

class Task8edcc0 : public KeyedTask8edcc0
{
public:
    Task8edcc0(Owner8edcc0* a_owner, const RefKey8edcc0& a_key) : KeyedTask8edcc0(a_owner, a_key) {}
    ~Task8edcc0() override;
};
static_assert(sizeof(Task8edcc0) == 0x48, "Task8edcc0 size");

class TESObjectREFR
{
public:
    ObjectRefHandle GetHandle2f60c0();

    static Task8edcc0* Function8edcc0(Owner8edcc0* owner, TESObjectREFR* ref, std::uint32_t mode);
};
