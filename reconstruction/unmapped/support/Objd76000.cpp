// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd76000 Objd76000::Functiond76000
// CI hash: 0xd76000 ?Functiond76000@Objd76000@@QEBAHXZ
// Adapted bodies: none.
#include "Objd76000.h"

// Returns the difference of two counters that other threads may change.
std::int32_t Objd76000::Functiond76000() const
{
    std::int32_t second = unk24;
    return unk20 - second;
}
