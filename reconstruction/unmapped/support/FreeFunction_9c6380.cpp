// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x9c6380 Object9c6380::~Object9c6380
#include "FreeFunction_9c6380.h"

// Unregisters the three sinks, releases the tables and clears the instance pointer.
Object9c6380::~Object9c6380()
{
    GetSources_9c6380()->first.Remove(this);
    GetSources_9c6380()->second.Remove(this);
    GetSources_9c6380()->RemoveSink<SinkC9c6380>(this);
}
