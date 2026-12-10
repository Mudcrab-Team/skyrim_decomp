// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a2d30 Obj12a2d30::Function12a2d30
// CI hash: 0x12a2d30 ?Function12a2d30@Obj12a2d30@@UEAAX$$QEAVPayload12a2d30@@@Z
// Adapted bodies: none.
#include "Obj12a2d30.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj12a2d30::Function12a2d30(Payload12a2d30&& a_value)
{
    target(std::move(a_value));
}
