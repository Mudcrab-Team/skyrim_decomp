// Build sse-steam-1-7-104. Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp (similar generic body: NiPointer::NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp (similar generic body: NiPointer::NiPointer; CC0-1.0)
// Labels: v2
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectArray, SetSize, RemoveAt, RemoveAll, SetAtGrow, data, capacity, size, numElements, growBy, vftable, g_deferredReleaseLock, g_processingDeferredRelease, g_deferredReleaseArray: GUESS(low)
// Shared by the deferred release functions (0xeec430, 0xeec5f0, 0xeec730).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"
#include "NiRefObject.h"

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr = nullptr) noexcept : ptr(a_ptr)
    {
        if (ptr) {
            // Atomic increment of a count shared between threads.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&ptr->refCount));
        }
    }

    ~NiPointer()
    {
        if (ptr) {
            // Atomic release; the count after release decides deletion.
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&ptr->refCount));
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* rhs = a_rhs.ptr;
        if (ptr != rhs) {
            T* old = ptr;
            if (rhs) {
                // Atomic increment of a count shared between threads.
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&rhs->refCount));
            }
            ptr = rhs;
            if (old) {
                // Atomic release; the count after release decides deletion.
                const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount));
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    bool operator==(const NiPointer& a_rhs) const noexcept { return ptr == a_rhs.ptr; }
    bool operator!=(const NiPointer& a_rhs) const noexcept { return ptr != a_rhs.ptr; }

    T* ptr;  // 00
};

struct NiObjectArray
{
    void SetSize(std::uint32_t a_size);
    NiPointer<NiRefObject> RemoveAt(std::uint32_t a_index);

    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < size; ++i) {
            data[i] = NiPointer<NiRefObject>(nullptr);
        }
        size        = 0;
        numElements = 0;
    }

    void SetAtGrow(std::uint32_t a_idx, const NiPointer<NiRefObject>& a_obj)
    {
        if (a_idx >= capacity) {
            SetSize(a_idx + growBy);
        }
        static NiPointer<NiRefObject> s_null;
        if (a_idx >= size) {
            size = static_cast<std::uint16_t>(a_idx + 1);
            if (a_obj != s_null) {
                ++numElements;
            }
        } else {
            if (a_obj != s_null) {
                if (data[a_idx] == s_null) {
                    ++numElements;
                }
            } else if (data[a_idx] != s_null) {
                --numElements;
            }
        }
        data[a_idx] = a_obj;
    }

    void*                   vftable;      // 00
    NiPointer<NiRefObject>* data;         // 08
    std::uint16_t           capacity;     // 10
    std::uint16_t           size;         // 12
    std::uint16_t           numElements;  // 14
    std::uint16_t           growBy;       // 16
};
static_assert(offsetof(NiObjectArray, data) == 0x08, "data offset");
static_assert(offsetof(NiObjectArray, capacity) == 0x10, "capacity offset");
static_assert(offsetof(NiObjectArray, size) == 0x12, "size offset");
static_assert(offsetof(NiObjectArray, numElements) == 0x14, "numElements offset");
static_assert(offsetof(NiObjectArray, growBy) == 0x16, "growBy offset");

extern BSSpinLock    g_deferredReleaseLock;
extern bool          g_processingDeferredRelease;
extern NiObjectArray g_deferredReleaseArray;
