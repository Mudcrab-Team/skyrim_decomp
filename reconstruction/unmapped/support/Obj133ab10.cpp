// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133ab10 Obj133ab10::Function133ab10
// CI hash: 0x133ab10 ?Function133ab10@Obj133ab10@@UEAAX$$QEAVPayload133ab10@@@Z
// Adapted bodies: none.
#include "Obj133ab10.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj133ab10::Function133ab10(Payload133ab10&& a_value)
{
    target(std::move(a_value));
}
