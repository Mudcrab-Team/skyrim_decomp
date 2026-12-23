// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b4500 Obj8b4500::Function8b4500
// CI hash: 0x8b4500 ?Function8b4500@Obj8b4500@@QEBA_NXZ
// Adapted bodies: none.
#include "Obj8b4500.h"

// Whether the value of the object pointed at is not zero.
bool Obj8b4500::Function8b4500() const
{
    return unk00->unk30 != 0;
}
