// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1284260 Obj1284260::Function1284260
// CI hash: 0x1284260 ?Function1284260@Obj1284260@@UEAAX$$QEAVPayload1284260@@@Z
// Adapted bodies: none.
#include "Obj1284260.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj1284260::Function1284260(Payload1284260&& a_value)
{
    target(std::move(a_value));
}
