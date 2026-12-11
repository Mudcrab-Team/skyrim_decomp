// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiRefObject::~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low)
// niRefObjectTotalCount: GUESS(low); the global count at RVA 0x331c620, bound by the unit's bind-hints.json
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" long niRefObjectTotalCount;

class NiRefObject
{
public:
    NiRefObject();
    virtual ~NiRefObject();  // compared: 0x213be0 (scalar deleting destructor)

    // The count the reference-counted holders read and write. It is the first four bytes of
    // unknown08; the static_asserts tie the two views to the same storage.
    void IncRefCount() noexcept
    {
        // Reference counts are updated atomically across engine threads.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&unknown08[0]));
    }

    void DecRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        // count: GUESS(low); the count after this release.
        long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&unknown08[0]));
        if (count == 0) {
            // The virtual destructor is the scalar deleting destructor compared in NiRefObject.cpp.
            delete this;
        }
    }

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
