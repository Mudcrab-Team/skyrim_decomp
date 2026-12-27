// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x100d650 Function100d650
// Adapted bodies: none
#include "FreeFunction_100d650.h"

#include <intrin.h>

void Function100d650(void* a_unused, void* a_obj)
{
    (void)a_unused;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(a_obj) + 0x20));
}
