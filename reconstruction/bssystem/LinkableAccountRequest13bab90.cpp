// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bab90 LinkableAccountRequest13bab90::LinkableAccountRequest13bab90
// CI hash: 0x13bab90 ??0LinkableAccountRequest13bab90@@QEAA@V?$shared_ptr@VSession@@@std@@AEBULinkParams13bab90@@$$QEAU?$RequestCallback@UReply13b8930@@@@@Z
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "LinkableAccountRequest13bab90.h"

// Leaves the path to another function.
LinkableAccountRequest13bab90::LinkableAccountRequest13bab90(std::shared_ptr<Session> a_session, const LinkParams13bab90& a_params,
        RequestCallback<Reply13b8930>&& a_callback) :
    WebRequest<Reply13b8930>(kServiceAccounts, MakeUrl1430af0(g_path1b06738, a_params).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    DoNothing13d4070();
    SetSession(a_session, false);
}
