// Source exposure: mixed (community declaration; the release body is original, written from the pinned
// image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from COMMON.
// Adapted bodies: none. The release body is written from the pinned image listing, not transplanted, so
// no sibling is claimed for it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, NiPointer::get, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointerPointee: STANDIN GUESS(low)
// DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "NiRefObject.h"

// A smart pointer that holds one reference to a reference-counted object at offset 0 and releases it
// when destroyed. Only construction, destruction and observation are recovered here; no copy or
// assignment is declared, so a copy would share the reference without acquiring one.
//
// The pointee's intrusive count and delete slot are not named in the shared NiRefObject declaration: it
// declares the storage as an opaque block and no delete slot, so this header names them in a stand-in
// shape and reaches them through a pointer cast. The static_asserts below tie that stand-in to the
// shared declaration, so a change to the base breaks the build instead of silently shifting the offsets
// the destructor's bytes depend on.
// NiPointerPointee: STANDIN GUESS(low); names the count and delete slot the shared declaration leaves opaque
struct NiPointerPointee
{
    virtual ~NiPointerPointee();
    virtual void DeleteThis();

    // volatile: read from the release sequence, which decrements the count atomically; the row is the
    // one the destructor's bytes depend on.
    volatile long _refCount;
};

// The stand-in must agree with the shared base on the things the release body assumes: one vtable slot
// at 0, and a 32-bit count at 0x8 on a 64-bit target.
static_assert(sizeof(NiPointerPointee) == 0x10, "NiPointerPointee must match NiRefObject's size");
static_assert(sizeof(NiPointerPointee) == sizeof(NiRefObject),
              "NiPointerPointee and NiRefObject must have the same size");
static_assert(offsetof(NiPointerPointee, _refCount) == offsetof(NiRefObject, unknown08),
              "the count must sit where NiRefObject's first member sits");

template <class T>
class NiPointer
{
public:
    // noexcept: the default constructor only stores a null pointer, and the accessor only reads it; neither can throw.
    NiPointer() noexcept : _ptr(nullptr) {}

    ~NiPointer()
    {
        T* object = _ptr;
        if (object) {
            // release one reference; the last holder deletes the object
            auto* pointee = reinterpret_cast<NiPointerPointee*>(object);
            const std::uint32_t remaining = static_cast<std::uint32_t>(
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&pointee->_refCount)));  // atomic release across holders
            if (remaining == 0) {
                pointee->DeleteThis();
            }
        }
    }

    // noexcept: reads the stored pointer and returns it; no allocation or call that can throw.
    T* get() const noexcept { return _ptr; }

private:
    T* _ptr;
};
