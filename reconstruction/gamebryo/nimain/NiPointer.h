// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the community CommonLibSSE-NG declarations and bodies and from the cited sibling bodies listed under Adapted bodies; the other bodies are original (Original:); the reference count and pointer members follow the community forms.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant_helpers_variant.cpp:126 (similar body: NiPointer::operator*)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:40412 (similar body: NiPointer::operator*)
// Adapted bodies: NiRefObject::{IncRefCount, DecRefCount} (src/RE/N/NiRefObject.cpp), NiPointer::{~NiPointer, operator=, operator*} (include/RE/N/NiSmartPointer.h); the Sibling source lines name the same-shape sibling bodies of NiRefObject::IncRefCount, NiPointer::~NiPointer and NiPointer::operator*
// Original: NiRefObject::NiRefObject, NiPointer::{NiPointer(), NiPointer(T*), NiPointer(const NiPointer&), operator=(T*), operator T*, operator bool, get, operator->}, NiPointer::operator new[] (written here; the one-line constructors and accessors have the same form as the community ones)
// NiRefObject, NiPointer, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ms_totalObjects, unk0C, count, ptr, rhs, NiPointer::operator new[], NiPointer::operator delete[]: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    NiRefObject() : _refCount(0), unk0C(0) {}
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() noexcept
    {
        // Reference counts are updated atomically across engine threads.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        // count: GUESS(low); the count after this release.
        long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // The live object total that the destructor lowers.
    // volatile: the Interlocked intrinsics that change this total take a volatile object
    static volatile long ms_totalObjects;

    // volatile: declared volatile in the community NiRefObject; changed by Interlocked intrinsics
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;               // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    NiPointer(T* a_ptr) noexcept : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    NiPointer(const NiPointer& a_rhs)
    {
        // ptr: GUESS(low); the source pointer, read once.
        T* ptr = a_rhs._ptr;
        if (ptr) {
            ptr->IncRefCount();
        }
        _ptr = ptr;
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        // rhs: GUESS(low); the source pointer, read once.
        T* rhs = a_rhs._ptr;
        if (_ptr != rhs) {
            T* old = _ptr;
            if (rhs) {
                rhs->IncRefCount();
            }
            _ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const noexcept { return _ptr; }
    explicit operator bool() const noexcept { return _ptr != nullptr; }
    T* get() const noexcept { return _ptr; }
    T& operator*() const noexcept { return *_ptr; }
    T* operator->() const noexcept { return _ptr; }

    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete[](void* a_ptr, std::size_t a_size);

    T* _ptr;  // 00
};
