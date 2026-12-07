// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source; symbol files; the pinned image listing).
// Code origin: adapted; the NiPointer constructor is adapted from the sibling cited below, the rest is original reconstruction.
// Adapted bodies: NiPointer::NiPointer (momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling pin: momusdigital/f3_decomp@f5bac1b5 is allowed by AGENTS.md ("Keep private inputs private") and PROVENANCE.md.
// QueuedTempEffect, QueuedTempEffect::QueuedTempEffect, QueuedTempEffect::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// IOTask, BSTempEffect: SYMBOLS(tesv-2013-map) STANDIN
// BSTask: EXE_RTTI STANDIN; the base class name recorded by the image's RTTI
// IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPointer, NiPointer::NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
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
        // The task counter is shared between loader threads, so it is incremented atomically.
        _InterlockedIncrement(&g_ioTaskCount);
        field10 = (field10 & ~0xFF0000ULL) + (static_cast<std::uint64_t>(a_priority) << 16);
    }

    virtual ~BSTask();  // 00

    // volatile: CommonLibSSE-po3 declares BSTask::refCount volatile at offset 08.
    volatile std::int32_t refCount;  // 08
    std::uint32_t         field0C;   // 0C
    std::uint64_t         field10;   // 10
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
        // The reference count is shared between threads, so it is incremented atomically.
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

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts. Bases and layout beyond the named members are guesses.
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
