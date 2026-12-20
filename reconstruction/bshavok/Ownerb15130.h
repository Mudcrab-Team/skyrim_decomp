// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkReferencedObject_aa26b0.h).
// Code origin: original reconstruction written from the pinned image listing; the same callees as the matched twin 0x3fb2b0 (bshavok/Owner3fb2b0).
// SPDX-License-Identifier: CC0-1.0
// Ownerb15130, Functionb15130, unk00, refF8: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "hkReferencedObject_aa26b0.h"
class Ownerb15130
{
public:
    void Functionb15130(hkReferencedObject* a_object);
    std::uint64_t unk00[0x1f];  // 00
    hkReferencedObject* refF8;  // F8
};
static_assert(offsetof(Ownerb15130, refF8) == 0xf8, "Ownerb15130::refF8 offset");
