// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing and its strings).
// Code origin: adapted from unmapped/support/FreeFunction_12e2510.h and .cpp (this project, CC0-1.0); the session part follows unmapped/support/FreeFunction_1325c60.cpp (this project, CC0-1.0).
// Adapted bodies: Function12e2ad0, from SendGetCuratedList in unmapped/support/FreeFunction_12e2510.cpp and Function1326060 in unmapped/support/FreeFunction_1325c60.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// CuratedListRequest13599a0, Function12e2ad0: GUESS(low)
// callback, session, result, a_session, a_service, a_params, a_callback: GUESS(low)
// FailRequest_12da8c0, DeleteRequest_12d7280, CheckPlatforms_12e9ed0, CuratedListCallback: GUESS(low)
// bnet::Mods::GetCuratedListResponse: EXE_RTTI
// CuratedListInfo, CloneForService, FindSession_13050d0, MakeUnique, ServiceRequest, Response13cd230: from the included headers, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "CuratedListInfo.h"
#include "FreeFunction_1305bc0.h"
#include "FreeFunction_1320610.h"
#include "ServiceRequest_13cd230.h"

namespace bnet { namespace Mods {
class GetCuratedListResponse;
}}  // namespace bnet::Mods

// The type that FreeFunction_12e2510.h gives this name. That header cannot be included beside FreeFunction_1320610.h,
// which has its own declarations of the callback and of the client.
using CuratedListCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>, bnet::HttpResponseInfo>;
static_assert(offsetof(CuratedListCallback::Params, service) == 0x448, "CuratedListCallback::Params::service offset");

// Hands a_result to the callback and returns a proxy for the failed request. FreeFunction_12e2510.h has the same function
// as an instance of its template.
bnet::AsyncOperationProxy FailRequest_12da8c0(std::uint64_t a_result, bnet::UniquePtr<CuratedListCallback>&& a_callback);  // callee at 0x12da8c0

// Returns zero when all platforms of the list are known, and an error otherwise. Declared as in ModsRequest.h.
std::uint64_t CheckPlatforms_12e9ed0(FixedList<Buffer126dff0, std::uint64_t, 9> a_platforms);  // callee at 0x12e9ed0

// guess: the request for one curated list, made with a session. The merged Request13599a0.h declares the class with other
// types for the session, the values and the callback.
class CuratedListRequest13599a0 : public ServiceRequest<Response13cd230>
{
public:
    CuratedListRequest13599a0(std::shared_ptr<Session> a_session, const CuratedListInfo& a_params, bnet::UniquePtr<CuratedListCallback>&& a_callback);  // callee at 0x13599a0
    ~CuratedListRequest13599a0() override;  // 00
    void Unk_03() override;                 // 03
    void Unk_04() override;                 // 04
};
static_assert(sizeof(CuratedListRequest13599a0) == 0x23040, "CuratedListRequest13599a0 size");

// Destroys the request and frees it. The merged ConditionalVirtualCall.h declares it for an unnamed stand-in class.
void DeleteRequest_12d7280(CuratedListRequest13599a0* a_request);  // callee at 0x12d7280

bnet::AsyncOperationProxy Function12e2ad0(Service_12e8b90* a_service, const CuratedListInfo& a_params, const CuratedListCallback& a_callback);  // compared: 0x12e2ad0
