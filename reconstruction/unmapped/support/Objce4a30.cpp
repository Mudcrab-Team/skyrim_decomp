// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce4a30 Objce4a30::Functionce4a30
// CI hash: 0xce4a30 ?Functionce4a30@Objce4a30@@QEAAXXZ
// Adapted bodies: none.
#include "Objce4a30.h"

// Counts down atomically.
void Objce4a30::Functionce4a30()
{
    // The count is shared between threads.
    _InterlockedDecrement(&unk08);
}
