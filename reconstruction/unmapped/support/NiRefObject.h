// Build sse-steam-1-7-104. Source exposure: mixed (binary-analysis of the pinned image listing, community headers, sibling source).
// Code origin: adapted in part; NiRefObject::IncRefCount is adapted from the siblings below, the declarations and DecRefCount are written from the community declaration.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 (CC0-1.0) as permitted sibling pins.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::IncRefCount (momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27, CC0-1.0; momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 and src/bsshader/imagespaceshadermenuunpack.cpp:15, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (adapted: NiRefObject::IncRefCount; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (adapted: NiRefObject::IncRefCount; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (adapted: NiRefObject::IncRefCount; CC0-1.0)
// Labels: v2
// NiRefObject, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiRefObject::IncRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiRefObject::IncRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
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
        // Atomic increment of the reference count.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomic release; the count after release decides deletion.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "refCount offset");
