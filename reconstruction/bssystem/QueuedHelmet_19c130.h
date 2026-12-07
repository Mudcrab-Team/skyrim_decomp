// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253 (NiPointer::~NiPointer is a similar null-checked release; written from the listing, not copied)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedHelmet, QueuedHelmet::~QueuedHelmet, BipedAnim: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiAVObject, NiPointer, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// FaceGenNode, RefPtrStandIn, unk2E0, unk308, unk310, unk460, unk5B0, refCount, ptr, unk04: GUESS(low) STANDIN
#pragma once

#include "QueuedReference.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

class NiAVObject
{
public:
    void DecRefCount();
};

class FaceGenNode
{
public:
    void DecRefCount();
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts. Bases and layout beyond the named members are guesses.
class BipedAnim
{
public:
    ~BipedAnim();

    void DecRefCount()
    {
        // atomic decrement; the object deletes itself at zero
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long         refCount;       // 0000
    std::uint8_t unk04[0x2774];  // 0004
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

template <class T>
class RefPtrStandIn
{
public:
    ~RefPtrStandIn()
    {
        T* old = ptr;
        if (old) {
            old->DecRefCount();
        }
    }

    T* ptr;  // 00
};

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

class QueuedHelmet : public QueuedReference
{
public:
    ~QueuedHelmet() override;

    std::uint8_t                 unk2E0[0x28];  // 2E0
    RefPtrStandIn<BipedAnim>      unk308;        // 308
    NiPointer<NiAVObject>        unk310[42];    // 310
    NiPointer<FaceGenNode> unk460[42];    // 460
    std::uint8_t                 unk5B0[0x08];  // 5B0
};
static_assert(offsetof(QueuedHelmet, unk308) == 0x308, "unk308 offset");
static_assert(offsetof(QueuedHelmet, unk310) == 0x310, "unk310 offset");
static_assert(offsetof(QueuedHelmet, unk460) == 0x460, "unk460 offset");
static_assert(sizeof(QueuedHelmet) == 0x5B8, "QueuedHelmet size");
