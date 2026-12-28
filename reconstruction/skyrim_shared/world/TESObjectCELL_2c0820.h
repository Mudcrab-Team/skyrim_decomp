// Source exposure: mixed (community declarations; the pinned image listing; shared BSHandleRefObject header; FNV sibling and Fallout 3 sibling named only through the origin check).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, TESForm, BSSpinLock, BSSpinLockGuard, BSSpinLock::Lock, BSSpinLock::Unlock, BSHandleRefObject, NiPointer, BSPointerHandle, a_lock, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId: OBSERVED; the kernel32 import
// TESObjectCELL::Function2c0820, TESObjectCELL::GetLoadedHandleList, TESObjectREFR::Function2f57f0, HandleNode, HandleEntry, g_handleTable, cellRefLock, owningThread, lockCount, lock, handle, next, flags, ptr, old, a_pauses, threadID, unk00, unk04, unk08, unk10, unk18, unk20, guard, node, ref: GUESS(low)
// Adapted bodies: none; the origin check reports the sibling resemblances below (not opened, nothing adapted).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/refs/BSHandleRefObject.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr)
        {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs)
        {
            T* const old = ptr;
            if (a_rhs)
            {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old)
            {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        *this = nullptr;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80

    void Unlock() noexcept
    {
        _mm_lfence();  // load fence before reading owner
        const std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID)
        {
            if (lockCount == 1)
            {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing owner
                _InterlockedCompareExchange(&lockCount, 0, 1);  // release final recursive hold atomically
            }
            else
            {
                _InterlockedDecrement(&lockCount);  // drop one recursive hold atomically
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock)
    {
        lock->Lock(0);
    }

    ~BSSpinLockGuard()
    {
        if (lock)
        {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void Function2f57f0();  // callee at 0x2f57f0
};

struct HandleNode
{
    BSPointerHandle<TESObjectREFR> handle;  // 00
    HandleNode*                    next;    // 08
};

class TESObjectCELL : public TESForm
{
public:
    HandleNode* GetLoadedHandleList();  // callee at 0x2da3b0
    void        Function2c0820();       // compared: 0x2c0820

    std::uint8_t unk20[0x100];  // 020
    BSSpinLock   cellRefLock;   // 120
};
static_assert(offsetof(TESObjectCELL, cellRefLock) == 0x120, "TESObjectCELL::cellRefLock offset");
