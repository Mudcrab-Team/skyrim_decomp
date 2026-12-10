// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133a8d0 Obj133a8d0::Function133a8d0
// CI hash: 0x133a8d0 ?Function133a8d0@Obj133a8d0@@UEAAX$$QEAVPayload133a8d0@@@Z
// Adapted bodies: none.
#include "Obj133a8d0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj133a8d0::Function133a8d0(Payload133a8d0&& a_value)
{
    target(std::move(a_value));
}
