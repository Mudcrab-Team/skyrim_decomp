// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Owneracd180, Functionacd180, unk00, ref80: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "hkReferencedObject_aa26b0.h"
class Owneracd180
{
public:
    void Functionacd180(hkReferencedObject* a_object);
    std::uint64_t unk00[0x10];  // 00
    hkReferencedObject* ref80;  // 80
};
static_assert(offsetof(Owneracd180, ref80) == 0x80, "Owneracd180::ref80 offset");
