// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source; symbol files; the pinned image listing).
// Code origin: adapted; the NiPointer constructor is adapted from the sibling cited below, the rest is original reconstruction.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// Sibling pins: permitted by AGENTS.md, 'Keep private inputs private'.
// Adapted bodies: NiPointer::NiPointer (momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253 (NiPointer::~NiPointer is a similar null-checked release; written from the listing, not copied)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// QueuedTempEffect, QueuedTempEffect::QueuedTempEffect, QueuedTempEffect::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// IOTask, BSTempEffect, BSTask, BSTask::DecRefCount: SYMBOLS(tesv-2013-map) STANDIN
// IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPointer::NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// refCount (BSTask, offset 08): COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// _refCount (BSTempEffect): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// g_ioTaskCount, field0C, field10, target, ptr: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

extern long g_ioTaskCount;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTask
{
public:
    explicit BSTask(std::uint8_t a_priority) :
        refCount(0),
        field0C(0),
        field10(0)
    {
        // atomic increment of the global task counter
        _InterlockedIncrement(&g_ioTaskCount);
        field10 = (field10 & ~0xFF0000ULL) + (static_cast<std::uint64_t>(a_priority) << 16);
    }

    virtual ~BSTask();  // 00

    // Releases one reference and deletes the task when the last one goes.
    void DecRefCount()
    {
        // interlocked decrement of the reference count
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // volatile: CommonLibSSE-po3 declares BSTask::refCount volatile at offset 08.
    volatile long refCount;  // 08
    std::uint32_t field0C;   // 0C
    std::uint64_t field10;   // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class IOTask : public BSTask
{
public:
    explicit IOTask(std::uint8_t a_priority) :
        BSTask(a_priority)
    {
    }
    ~IOTask() override;
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTempEffect
{
public:
    virtual ~BSTempEffect();    // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // atomic increment of the reference count
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // release one reference; destroy on zero
        if (_InterlockedExchangeAdd(&_refCount, -1) == 1) {
            DeleteThis();
        }
    }

    long _refCount;  // 08
};
static_assert(offsetof(BSTempEffect, _refCount) == 0x08, "BSTempEffect::_refCount offset");

// Same text as the NiPointer template in unmapped/support/NiPointer.h.
template <class T>
class NiPointer
{
public:
    NiPointer() noexcept : _ptr(nullptr) {}

    explicit NiPointer(T* a_ptr) noexcept : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* oldPtr = _ptr;
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            _ptr = a_ptr;
            if (oldPtr) {
                oldPtr->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* oldPtr = _ptr;
        T* newPtr = a_rhs._ptr;
        if (oldPtr != newPtr) {
            if (newPtr) {
                newPtr->IncRefCount();
            }
            _ptr = newPtr;
            if (oldPtr) {
                oldPtr->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const noexcept { return _ptr; }
    T* operator->() const noexcept { return _ptr; }
    operator T*() const noexcept { return _ptr; }
    explicit operator bool() const noexcept { return _ptr != nullptr; }

    void reset()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};

class QueuedTempEffect : public IOTask
{
public:
    QueuedTempEffect(BSTempEffect* a_effect, std::uint8_t a_priority);
    ~QueuedTempEffect() override = default;

    NiPointer<BSTempEffect> target;  // 18
};
static_assert(offsetof(QueuedTempEffect, target) == 0x18, "QueuedTempEffect::target offset");
static_assert(sizeof(QueuedTempEffect) == 0x20, "QueuedTempEffect size");
