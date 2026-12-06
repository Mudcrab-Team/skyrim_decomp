// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xc671c0 (reconstruction/unmapped/support/Objc671c0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xc6bf90 Objc6bf90::Functionc6bf90
// CI hash: 0xc6bf90 ?Functionc6bf90@Objc6bf90@@QEAA?AUResultc6bf90@@UKeyc6bf90@@@Z
// Adapted bodies: none.
#include "Objc6bf90.h"

// Whether the count for the key stays within the limit.
Resultc6bf90 Objc6bf90::Functionc6bf90(Keyc6bf90 a_key)
{
    return Resultc6bf90{ Countc6bf90(this, a_key) <= limit };
}
