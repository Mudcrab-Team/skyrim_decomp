// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa69c0 (reconstruction/unmapped/support/Objaa69c0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xac53f0 Objac53f0::Functionac53f0
// CI hash: 0xac53f0 ?Functionac53f0@Objac53f0@@QEAA?AUResultac53f0@@PEAX@Z
// Adapted bodies: none.
#include "Objac53f0.h"

// Whether the count for the value stays within the limit.
Resultac53f0 Objac53f0::Functionac53f0(void* a_value)
{
    return Resultac53f0{ Countac53f0(this, a_value) <= limit };
}
