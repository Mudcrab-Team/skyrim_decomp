// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xd02dc0 Registry_d02dc0::Registry_d02dc0
#include "FreeFunction_d02dc0.h"

// Builds the empty registry and registers it as a sink of the shared event source.
Registry_d02dc0::Registry_d02dc0()
{
    GetSourceHolder_d02dc0()->source.AddEventSink(this);
}
