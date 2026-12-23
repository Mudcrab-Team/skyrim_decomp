// Source exposure: mixed (the pinned image listing; the included header unmapped/support/Obje33a70.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe33640 Ownere33640::Functione33640
// CI hash: 0xe33640 ?Functione33640@Ownere33640@@QEAAXXZ
// Adapted bodies: none.
#include "Ownere33640_e33640.h"

// guess: lets go of the entries: passes them, their number and the elements behind them to Calleee336e0, then sets
// the count of the layout in use to zero. Does nothing when the object holds no entries.
void Ownere33640::Functione33640()
{
    if (HasContents()) {
        PtrAe33a70* entries = Entries();
        const std::uint32_t entryCount = Count();
        PtrBe33a70* tail = Tail();
        Calleee336e0(entries, entryCount, tail);
        if (IsCompact()) {
            compactCount = 0;
        } else {
            wideCount = 0;
        }
    }
}
