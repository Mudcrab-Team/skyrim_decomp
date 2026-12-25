// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133aa30 Obj133aa30::Function133aa30
// CI hash: 0x133aa30 ?Function133aa30@Obj133aa30@@UEAAX$$QEAVPayload133aa30@@@Z
// Adapted bodies: none.
#include "Obj133aa30.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj133aa30::Function133aa30(Payload133aa30&& a_value)
{
    target(std::move(a_value));
}
