// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Ownerace880, Functionace880, unk00, refB0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "hkReferencedObject_aa26b0.h"
class Ownerace880
{
public:
    void Functionace880(hkReferencedObject* a_object);
    std::uint64_t unk00[0x16];  // 00
    hkReferencedObject* refB0;  // B0
};
static_assert(offsetof(Ownerace880, refB0) == 0xb0, "Ownerace880::refB0 offset");
