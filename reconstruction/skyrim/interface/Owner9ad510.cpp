// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x9a3180 (skyrim/interface/JournalTab_9a3180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x9ad510 Owner9ad510::~Owner9ad510
// CI hash: 0x9ad510 ??_GOwner9ad510@@UEAAPEAXI@Z
#include "Owner9ad510.h"

// Notify the associated journal view when this tab is destroyed.
Owner9ad510::~Owner9ad510()
{
    if (view != nullptr) {
        view->OnTabDestroyed();
    }
}
