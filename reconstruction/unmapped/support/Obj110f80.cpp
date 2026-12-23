// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x110f80 Obj110f80::Function110f80
// CI hash: 0x110f80 ?Function110f80@Obj110f80@@QEBA_NXZ
// Adapted bodies: none.
#include "Obj110f80.h"

// Whether the last pointer names this object's own storage.
bool Obj110f80::Function110f80() const
{
    return unk38 == this;
}
