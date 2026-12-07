// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the NiPointer constructor follows the sibling cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// QueuedTempEffect, QueuedTempEffect::QueuedTempEffect, QueuedTempEffect::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// IOTask, BSTempEffect: SYMBOLS(tesv-2013-map) STANDIN
// BSTask: EXE_RTTI STANDIN; the base class name recorded by the image's RTTI
// NiPointer, IncRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPointer::NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// g_ioTaskCount, unk08, field0C, field10, target, refCount, ptr: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

extern volatile long g_ioTaskCount;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTask
{
public:
    explicit BSTask(std::uint8_t a_priority) :
        unk08(0),
        field0C(0),
        field10(0)
    {
        _InterlockedIncrement(&g_ioTaskCount);  // count of queued tasks
        field10 = (field10 & ~0xFF0000ULL) + (static_cast<std::uint64_t>(a_priority) << 16);
    }

    virtual ~BSTask();  // 00

    volatile std::int32_t unk08;    // 08
    std::uint32_t         field0C;  // 0C
    std::uint64_t         field10;  // 10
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
    virtual ~BSTempEffect();     // 00
    virtual void DeleteThis();   // 01

    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // take a reference
    }

    void DecRefCount()
    {
        // release one reference; destroy on zero
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) == 1) {
            DeleteThis();
        }
    }

    volatile std::int32_t refCount;  // 08
};
static_assert(offsetof(BSTempEffect, refCount) == 0x08, "BSTempEffect::refCount offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;  // 00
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
