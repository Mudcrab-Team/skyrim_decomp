// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1254200 Owner1254200::Function1254200
// CI hash: 0x1254200 ?Function1254200@Owner1254200@@QEAA_JPEAXV?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: Function1254200 follows Owner1254620::Function1254620 (unmapped/support/Owner1254620_1254620.cpp), with other tests, arguments and callees.
#include "FreeFunction_1254200.h"

// Starts a request when both flags are set; -1 otherwise.
std::int64_t Owner1254200::Function1254200(void* a_request, Callback1254200 a_callback)
{
    std::int64_t id = -1;
    if (started && unlocked) {
        id = Start12c4f00(service, a_request, a_callback);
    }
    return id;
}
