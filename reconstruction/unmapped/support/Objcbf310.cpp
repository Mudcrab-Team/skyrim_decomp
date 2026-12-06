// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xc671c0 (reconstruction/unmapped/support/Objc671c0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xcbf310 Objcbf310::Functioncbf310
// CI hash: 0xcbf310 ?Functioncbf310@Objcbf310@@QEAA?AUResultcbf310@@UKeycbf310@@@Z
// Adapted bodies: none.
#include "Objcbf310.h"

// Whether the count for the key stays within the limit.
Resultcbf310 Objcbf310::Functioncbf310(Keycbf310 a_key)
{
    return Resultcbf310{ Countcbf310(this, a_key) <= limit };
}
