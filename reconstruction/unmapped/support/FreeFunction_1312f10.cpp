// Source exposure: mixed (pinned image RTTI and listing; class names through the sibling reconstruction).
// Code origin: written from the pinned image listing; the request hand-over is adapted from the project's own sibling reconstruction unmapped/support/FreeFunction_12f1960, itself written from the pinned image listing.
// Adapted bodies: none from outside this repository
// SPDX-License-Identifier: CC0-1.0
// 0x1312f10 Function1312f10
// CI hash: 0x1312f10 ?Function1312f10@@YA?AVObj13109a0@@_KPEBUFirstParams1312f10@@PEBUSecondParams1312f10@@AEBVCallback1312f10@@@Z
#include "FreeFunction_1312f10.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function1312f10(std::uint64_t a_session, const FirstParams1312f10* a_first,
                           const SecondParams1312f10* a_second, const Callback1312f10& a_callback)
{
    if (!IsReady_12fce70())
        return Fail_13109a0(0x1000000000006, a_callback.Clone());

    UniquePtr1312f10<Response1312f10> callback = CloneForSession1312f10(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session)
        return Fail_13109a0(0x3000000000000, std::move(callback));

    const NoOption1312f10 option;
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr1312f10<Request_13a3680>(
            New1312f10<Request_13a3680>(session, a_first, a_second, option, std::move(callback)),
            &DeleteRequest_130f9c0));
}
