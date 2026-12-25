// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129ee90 Obj129ee90::Function129ee90
// CI hash: 0x129ee90 ?Function129ee90@Obj129ee90@@UEAAX$$QEAVPayload129ee90@@@Z
// Adapted bodies: none.
#include "Obj129ee90.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj129ee90::Function129ee90(Payload129ee90&& a_value)
{
    target(std::move(a_value));
}
