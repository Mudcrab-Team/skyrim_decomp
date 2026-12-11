// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12957a0 Obj12957a0::Function12957a0
// CI hash: 0x12957a0 ?Function12957a0@Obj12957a0@@UEAAX$$QEAVPayload12957a0@@@Z
// Adapted bodies: none.
#include "Obj12957a0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj12957a0::Function12957a0(Payload12957a0&& a_value)
{
    target(std::move(a_value));
}
