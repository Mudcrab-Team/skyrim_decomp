// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Ownerb4fdb0, Functionb4fdb0, unk00, refC0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "hkReferencedObject_aa26b0.h"
class Ownerb4fdb0
{
public:
    void Functionb4fdb0(hkReferencedObject* a_object);
    std::uint64_t unk00[0x18];  // 00
    hkReferencedObject* refC0;  // C0
};
static_assert(offsetof(Ownerb4fdb0, refC0) == 0xc0, "Ownerb4fdb0::refC0 offset");
