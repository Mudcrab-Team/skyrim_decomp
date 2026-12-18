// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Owneracd630, Functionacd630, unk00, ref88: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "hkReferencedObject_aa26b0.h"
class Owneracd630
{
public:
    void Functionacd630(hkReferencedObject* a_object);
    std::uint64_t unk00[0x11];  // 00
    hkReferencedObject* ref88;  // 88
};
static_assert(offsetof(Owneracd630, ref88) == 0x88, "Owneracd630::ref88 offset");
