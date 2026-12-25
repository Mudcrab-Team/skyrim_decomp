// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133a930 Obj133a930::Function133a930
// CI hash: 0x133a930 ?Function133a930@Obj133a930@@UEAAX$$QEAVPayload133a930@@@Z
// Adapted bodies: none.
#include "Obj133a930.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj133a930::Function133a930(Payload133a930&& a_value)
{
    target(std::move(a_value));
}
