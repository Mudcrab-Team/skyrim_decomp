// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129eec0 Obj129eec0::Function129eec0
// CI hash: 0x129eec0 ?Function129eec0@Obj129eec0@@UEAAX$$QEAVPayload129eec0@@@Z
// Adapted bodies: none.
#include "Obj129eec0.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj129eec0::Function129eec0(Payload129eec0&& a_value)
{
    target(std::move(a_value));
}
