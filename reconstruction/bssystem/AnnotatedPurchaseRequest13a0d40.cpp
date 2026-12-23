// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a0d40 AnnotatedPurchaseRequest13a0d40::AnnotatedPurchaseRequest13a0d40
// CI hash: 0x13a0d40 ??0AnnotatedPurchaseRequest13a0d40@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUPurchaseParams13a0b80@@PEBD$$QEAU?$RequestCallback@UReply1373540@@@@@Z
// Adapted bodies: none
#include "AnnotatedPurchaseRequest13a0d40.h"

// Leaves the values to another function and adds the note.
AnnotatedPurchaseRequest13a0d40::AnnotatedPurchaseRequest13a0d40(std::shared_ptr<Session> a_session, const PurchaseParams13a0b80& a_params,
        const char* a_annotation, RequestCallback<Reply1373540>&& a_callback) :
    WebRequest<Reply1373540>(kServiceStore, g_path1b017b0, kMethodPost, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, false);
    SetPlatformHeader();
    SetClientSessionHeader();
    SetSessionHeader13d3f00(a_session);
    SetContentType(g_jsonContentType);
    result.BeginObject();
    WriteParams13a1220(result, a_params);
    result.Add(g_name1afa850, a_annotation);
    result.EndObject();
}
