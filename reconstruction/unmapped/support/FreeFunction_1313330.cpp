// Source exposure: mixed (pinned image RTTI and listing; class names through the sibling reconstruction).
// Code origin: written from the pinned image listing; the request hand-over is adapted from the project's own sibling reconstruction unmapped/support/FreeFunction_12f1960, itself written from the pinned image listing.
// Adapted bodies: none from outside this repository
// SPDX-License-Identifier: CC0-1.0
// 0x1313330 Function1313330
// CI hash: 0x1313330 ?Function1313330@@YA?AVObj13109a0@@_KPEBUFirstParams1313330@@PEBUSecondParams1313330@@AEBVCallback1313330@@@Z
#include "FreeFunction_1313330.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function1313330(std::uint64_t a_session, const FirstParams1313330* a_first,
                           const SecondParams1313330* a_second, const Callback1313330& a_callback)
{
    if (!IsReady_12fce70())
        return Fail_13109a0(0x1000000000006, a_callback.Clone());

    UniquePtr1313330<Response1313330> callback = CloneForSession1313330(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session)
        return Fail_13109a0(0x3000000000000, std::move(callback));

    const NoOption1313330 option;
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr1313330<Request_13a38e0>(
            New1313330<Request_13a38e0>(session, a_first, a_second, option, std::move(callback)),
            &DeleteRequest_130f9c0));
}
