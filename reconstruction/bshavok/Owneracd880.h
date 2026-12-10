// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Owneracd880, Functionacd880, unk00, refD0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "hkReferencedObject_aa26b0.h"
class Owneracd880
{
public:
    void Functionacd880(hkReferencedObject* a_object);
    std::uint64_t unk00[0x1a];  // 00
    hkReferencedObject* refD0;  // D0
};
static_assert(offsetof(Owneracd880, refD0) == 0xd0, "Owneracd880::refD0 offset");
