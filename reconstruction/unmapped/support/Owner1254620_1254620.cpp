// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1254620 Owner1254620::Function1254620
// CI hash: 0x1254620 ?Function1254620@Owner1254620@@QEAA_JPEAXV?$function@$$A6AXXZ@std@@@Z
// 0x1254700 Owner1254620::Function1254700
// CI hash: 0x1254700 ?Function1254700@Owner1254620@@QEAA_JPEAXV?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: Function1254700 follows Function1254620 (0x1254620) in this file, with another callee.
#include "Owner1254620_1254620.h"

// When both flag bytes are set, hands a_target and a copy of a_callback to the callee and returns what it returns;
// otherwise returns -1. a_callback is destroyed when the function ends.
std::int64_t Owner1254620::Function1254620(void* a_target, Callback a_callback)
{
    std::int64_t result = -1;
    if (unk09 != 0 && unk0A != 0) {
        result = Callee1296fb0(a_target, a_callback);
    }
    return result;
}
// The same as Function1254620 with another callee.
std::int64_t Owner1254620::Function1254700(void* a_target, Callback a_callback)
{
    std::int64_t result = -1;
    if (unk09 != 0 && unk0A != 0) {
        result = Callee1297710(a_target, a_callback);
    }
    return result;
}
