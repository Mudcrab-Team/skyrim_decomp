// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12af9e0 Obj12af9e0::Function12af9e0
// CI hash: 0x12af9e0 ?Function12af9e0@Obj12af9e0@@UEAAX$$QEAVPayload12af9e0@@@Z
// Adapted bodies: none.
#include "Obj12af9e0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj12af9e0::Function12af9e0(Payload12af9e0&& a_value)
{
    target(std::move(a_value));
}
