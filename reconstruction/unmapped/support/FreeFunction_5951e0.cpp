// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x5951e0 Function5951e0
// CI hash: 0x5951e0 ?Function5951e0@@YAXPEAXURequest_595630@@@Z
// 0x594ac0 Function594ac0
// CI hash: 0x594ac0 ?Function594ac0@@YAXPEAXURequest_595630@@@Z
// Adapted bodies: both functions follow Function595630 (unmapped/support/FreeFunction_595630.cpp), with its send step done twice.
#include "FreeFunction_5951e0.h"

// Sends two callbacks for the request, under different numbers.
void Function5951e0(void*, Request_595630 a_request)
{
    Callback_595630 first{Invoke_1255540, 0};
    Send_595630(Dispatcher_595630, 10, first, a_request.id);
    Callback_595630 second{Invoke_1255600, 0};
    Send_595630(Dispatcher_595630, 11, second, a_request.id);
}

// Sends two callbacks for the request, under the same number.
void Function594ac0(void*, Request_595630 a_request)
{
    Callback_595630 first{Invoke_1255a50, 0};
    Send_595630(Dispatcher_595630, 3, first, a_request.id);
    Callback_595630 second{Invoke_1255990, 0};
    Send_595630(Dispatcher_595630, 3, second, a_request.id);
}
