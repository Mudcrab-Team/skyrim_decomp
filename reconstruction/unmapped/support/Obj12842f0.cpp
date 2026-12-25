// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12842f0 Obj12842f0::Function12842f0
// CI hash: 0x12842f0 ?Function12842f0@Obj12842f0@@UEAAX$$QEAVPayload12842f0@@@Z
// Adapted bodies: none.
#include "Obj12842f0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj12842f0::Function12842f0(Payload12842f0&& a_value)
{
    target(std::move(a_value));
}
