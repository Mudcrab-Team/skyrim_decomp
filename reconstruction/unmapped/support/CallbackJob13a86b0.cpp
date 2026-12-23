// Source exposure: mixed (names from the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13a86b0 CallbackJob13a86b0<Request13a86b0>::~CallbackJob13a86b0
// CI hash: 0x13a86b0 ??1?$CallbackJob13a86b0@VRequest13a86b0@@@@UEAA@XZ
// 0x14321a0 CallbackJob13a86b0<Request14321a0>::~CallbackJob13a86b0
// CI hash: 0x14321a0 ??1?$CallbackJob13a86b0@VRequest14321a0@@@@UEAA@XZ
// Adapted bodies: none.
#include "CallbackJob13a86b0.h"

// Emission helper, not compared: it makes the compiler write the implicit destructors of the two jobs.
void EndJobs13a86b0(CallbackJob13a86b0<Request13a86b0>& a_first, CallbackJob13a86b0<Request14321a0>& a_second)
{
    a_first.CallbackJob13a86b0<Request13a86b0>::~CallbackJob13a86b0();
    a_second.CallbackJob13a86b0<Request14321a0>::~CallbackJob13a86b0();
}
