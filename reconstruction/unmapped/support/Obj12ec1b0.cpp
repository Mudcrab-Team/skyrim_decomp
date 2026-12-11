// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ec1b0 Obj12ec1b0::Function12ec1b0
// CI hash: 0x12ec1b0 ?Function12ec1b0@Obj12ec1b0@@UEAAX$$QEAVPayload12ec1b0@@@Z
// Adapted bodies: none.
#include "Obj12ec1b0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj12ec1b0::Function12ec1b0(Payload12ec1b0&& a_value)
{
    target(std::move(a_value));
}
