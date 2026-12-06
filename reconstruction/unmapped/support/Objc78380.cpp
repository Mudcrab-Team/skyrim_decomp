// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa69c0 (reconstruction/unmapped/support/Objaa69c0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xc78380 Objc78380::Functionc78380
// CI hash: 0xc78380 ?Functionc78380@Objc78380@@QEAA?AUResultc78380@@PEAX@Z
// Adapted bodies: none.
#include "Objc78380.h"

// Whether the count for the value stays within the limit.
Resultc78380 Objc78380::Functionc78380(void* a_value)
{
    return Resultc78380{ Countc78380(this, a_value) <= limit };
}
