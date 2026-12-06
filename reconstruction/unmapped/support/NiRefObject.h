// Build sse-steam-1-7-104. Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp (similar generic body: NiRefObject::IncRefCount; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h (similar generic body: NiRefObject::IncRefCount; CC0-1.0)
// Labels: v2
// NiRefObject, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Atomic increment of a count shared between threads.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        // Atomic release; the count after release decides deletion.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "refCount offset");
