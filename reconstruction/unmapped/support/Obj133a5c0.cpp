// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133a5c0 Obj133a5c0::Function133a5c0
// CI hash: 0x133a5c0 ?Function133a5c0@Obj133a5c0@@UEAAX$$QEAVPayload133a5c0@@@Z
// Adapted bodies: none.
#include "Obj133a5c0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj133a5c0::Function133a5c0(Payload133a5c0&& a_value)
{
    target(std::move(a_value));
}
