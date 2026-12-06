// Source exposure: mixed (community headers; sibling decompilation; pinned image analysis).
// Code origin: original declaration for the NiControllerManager slice; smart-pointer retain/release follows standard Gamebryo idiom.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:254
// Adapted bodies: NiPointer::~NiPointer and NiPointer::operator= are the intrusive reference-count idiom; tools/check_origin.py reports similarity of 0.76 to 0.78 with the sibling bodies cited below; whether a draft took them from there is not recorded.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ptr: GUESS(low)
#pragma once

#include <intrin.h>

template <class T>
class NiPointer
{
public:
    NiPointer() = default;

    NiPointer(T* a_rhs) : ptr(a_rhs)
    {
        if (ptr) {
            // atomic retain: increment NiRefObject reference count
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            // atomic retain: increment NiRefObject reference count
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~NiPointer()
    {
        T* old = ptr;
        if (old) {
            // atomic release: decrement NiRefObject reference count and destroy on zero
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                // atomic retain: increment NiRefObject reference count
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            if (old) {
                // atomic release: decrement NiRefObject reference count and destroy on zero
                const long count = _InterlockedDecrement(&old->refCount);
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        return (*this = a_rhs.ptr);
    }

    T* get() const { return ptr; }
    operator T*() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr{ nullptr };  // 00
};
