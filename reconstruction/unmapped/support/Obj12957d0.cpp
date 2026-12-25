// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12957d0 Obj12957d0::Function12957d0
// CI hash: 0x12957d0 ?Function12957d0@Obj12957d0@@UEAAX$$QEAVPayload12957d0@@@Z
// Adapted bodies: none.
#include "Obj12957d0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj12957d0::Function12957d0(Payload12957d0&& a_value)
{
    target(std::move(a_value));
}
