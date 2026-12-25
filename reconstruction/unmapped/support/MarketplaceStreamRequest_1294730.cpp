// Source exposure: mixed (the pinned image listing; through BSString_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1294730 MarketplaceStreamRequest::dtor
// CI hash: 0x1294730 ??_GMarketplaceStreamRequest@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MarketplaceStreamRequest_1294730.h"

// Deletes the stream; the callback and the base clean up after it.
MarketplaceStreamRequest::~MarketplaceStreamRequest()
{
    delete target;
}
