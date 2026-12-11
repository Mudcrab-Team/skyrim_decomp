// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133a900 Obj133a900::Function133a900
// CI hash: 0x133a900 ?Function133a900@Obj133a900@@UEAAX$$QEAVPayload133a900@@@Z
// Adapted bodies: none.
#include "Obj133a900.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj133a900::Function133a900(Payload133a900&& a_value)
{
    target(std::move(a_value));
}
