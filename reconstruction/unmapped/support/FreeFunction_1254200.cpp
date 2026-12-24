// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1254200 Owner1254200::Function1254200
// CI hash: 0x1254200 ?Function1254200@Owner1254200@@QEAA_JPEAXV?$function@$$A6AXXZ@std@@@Z
// 0x1257950 Owner1257950::Function1257950
// CI hash: 0x1257950 ?Function1257950@Owner1257950@@QEAA_JPEAX0V?$function@$$A6AXH@Z@std@@@Z
// 0x129bb70 Function129bb70
// CI hash: 0x129bb70 ?Function129bb70@@YA_JPEAX0V?$function@$$A6AX_N@Z@std@@@Z
// Adapted bodies: the three functions follow Owner1254620::Function1254620 (unmapped/support/Owner1254620_1254620.cpp), with other tests, arguments and callees.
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

// Starts a request when the flag is set; -1 otherwise.
std::int64_t Owner1257950::Function1257950(void* a_context, void* a_request, Callback1257950 a_callback)
{
    std::int64_t id = -1;
    if (started) {
        id = Start1292960(a_context, a_request, a_callback);
    }
    return id;
}

// Starts a request when there is one; -1 otherwise.
std::int64_t Function129bb70(void* a_context, void* a_request, Callback129bb70 a_callback)
{
    std::int64_t id = -1;
    if (a_request) {
        id = Start129c170(a_context, a_request, a_callback);
    }
    return id;
}
