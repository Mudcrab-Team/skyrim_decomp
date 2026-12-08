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
            const std::uint32_t remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&object->_refCount));
            if (remaining == 0) {
                object->DeleteThis();
            }
        }
    }

    T* get() const noexcept { return _ptr; }

private:
    T* _ptr;
};
