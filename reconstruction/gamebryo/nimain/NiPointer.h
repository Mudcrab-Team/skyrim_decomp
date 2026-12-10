// Source exposure: mixed (community declaration; the destructor is adapted from the sibling below).
// Code origin: original declaration for the pointer shape; NiPointer::~NiPointer is adapted from the sibling below.
// Adapted bodies: NiPointer::~NiPointer follows the sibling release at the Sibling source line below
// (CC0-1.0); releasing one reference and deleting on the last is the same algorithm as the community
// release routine.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, NiPointer::get, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nismartpointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nismartpointer.h
// NiPointer::~NiPointer, object: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// remaining: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Holds one reference to a reference-counted object at offset 0 and releases it on destruction.
// The pointee provides the intrusive count member and the community delete slot the destructor
// calls, so the destructor is instantiated where the unit's own refcounted base is visible.
// NOTE: only construction, destruction and observation are recovered here; no copy or assignment
// is declared, so a copy would share the reference without acquiring one.
// The pointee's intrusive count and the community delete slot the destructor calls; declared here so
// this pointer header does not depend on the shared NiRefObject definition. refCount layout is a guess
// taken from the release sequence: a single 32-bit count at offset 0.
// NiPointerPointee: STANDIN GUESS(low)
// DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount: GUESS(low); one 32-bit count at offset 0, read from the release sequence
struct NiPointerPointee
{
    virtual ~NiPointerPointee();
    virtual void DeleteThis();

    volatile long _refCount;
};

template <class T>
class NiPointer
{
public:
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

    T* get() const noexcept { return _ptr; }

private:
    T* _ptr;
};
