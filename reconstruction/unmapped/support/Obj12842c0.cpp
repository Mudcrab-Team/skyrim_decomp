// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12842c0 Obj12842c0::Function12842c0
// CI hash: 0x12842c0 ?Function12842c0@Obj12842c0@@UEAAX$$QEAVPayload12842c0@@@Z
// Adapted bodies: none.
#include "Obj12842c0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj12842c0::Function12842c0(Payload12842c0&& a_value)
{
    target(std::move(a_value));
}
