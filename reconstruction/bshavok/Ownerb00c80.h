// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Ownerb00c80, Functionb00c80, unk00, ref98: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "hkReferencedObject_aa26b0.h"
class Ownerb00c80
{
public:
    void Functionb00c80(hkReferencedObject* a_object);
    std::uint64_t unk00[0x13];  // 00
    hkReferencedObject* ref98;  // 98
};
static_assert(offsetof(Ownerb00c80, ref98) == 0x98, "Ownerb00c80::ref98 offset");
