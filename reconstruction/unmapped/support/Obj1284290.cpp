// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1284290 Obj1284290::Function1284290
// CI hash: 0x1284290 ?Function1284290@Obj1284290@@UEAAX$$QEAVPayload1284290@@@Z
// Adapted bodies: none.
#include "Obj1284290.h"

// Calls the stored callable with the value, moved into the callable's parameter.
void Obj1284290::Function1284290(Payload1284290&& a_value)
{
    target(std::move(a_value));
}
