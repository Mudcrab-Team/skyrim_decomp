// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x19bab0 BSAutoQueuedResourceCollection::dtor_deleting
// CI hash: 0x19bab0 ??_GBSAutoQueuedResourceCollection@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSAutoQueuedResourceCollection_19bab0.h"

// Guess: the class has a constructor of its own; its body is not recovered and is empty here.
BSAutoQueuedResourceCollection::BSAutoQueuedResourceCollection() {}

BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection()
{
    if (handles) {
        handles->Functionfc7a60();
        // Guess: the call can release the handle list, so the pointer is read again before the release.
        if (handles) {
            handles->DecRefCount();
        }
    }
}
