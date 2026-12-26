// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing and its strings; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; declarations from the included IdReply.h, ResponseHandler135d910.h, FreeFunction_14261c0.h and JsonCallbackExtractors.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// Adapted bodies: ResponseHandler1355900::ReadResponse, from 0x135d910 (ResponseHandler135d910::ReadResponse).
// ResponseHandler1355900: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// IdReply, DeleteIdReply_13551f0, ParseIdReply_13ff9b0, kMissingResponse_1af4440: from unmapped/support/IdReply.h, labelled there
// ReadResponse, PageRequest, CopyStatus, FailWith, SetResponseText, SetPage, response, error, page: from unmapped/support/ResponseHandler135d910.h, labelled there
// bnet::HttpResponse, ServiceResponse, DeleteServiceResponse_1309e30, GetServiceError_133fbb0, kPlatformResponse_1af2d60, kNodeNotFound_1af2d78, kMissingMember: from unmapped/support/ServiceResponse.h, labelled there
// HttpResponse_GetData: from unmapped/support/FreeFunction_13e05f0.h, labelled there
// Text1331110, text: from unmapped/support/Obj1331110.h, labelled there
// gGlobalAllocFn: from unmapped/support/FreeFunction_14261c0.h, labelled there
// JsonLookup_13e6bd0, LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340, LogConsole_12d7c70, LogSink_12d7cb0, gLogChannel_20d5040: from unmapped/wrappers/JsonCallbackExtractors.h, labelled there
// a_http, serviceError, node, message: GUESS(low)
// parseError: GUESS(low) STANDIN; a placeholder name
#pragma once

#include "IdReply.h"
#include "ResponseHandler135d910.h"

// guess: asks the service for the id of a collection.
class ResponseHandler1355900 : public PageRequest<IdReply>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x1355900
};
