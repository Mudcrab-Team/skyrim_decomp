// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; labelled there: unmapped/support/ResponseHandler135d910.h, unmapped/support/ResponseHandler13a2f20.h; declarations from the included FreeFunction_14261c0.h and JsonCallbackExtractors.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// ResponseHandler13a3c30: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// kMissingResponse_1b021b0: GUESS(low) STANDIN
// ReadResponse, PageRequest, PageResponse, CopyStatus: from unmapped/support/ResponseHandler135d910.h, labelled there
// CopyStatus, DeletePage_13a25b0, FailWith, Function13406c0, JsonCallbackExtractors, Page13a2f20, PageRequest, ParsePage_14076c0, ReadResponse, ResponseHandler13a2f20, SetPage, SetResponseText, error, gLogChannel_20d5040, page, response, text: GUESS(low) STANDIN; declared in the included header
// AsHttpResponse: from unmapped/support/ServiceResponse.h, labelled there
// gGlobalAllocFn: GUESS(low); declared in the included header
// a_http: GUESS(low)
// LogConsole_12d7c70, LogSink_12d7cb0: GUESS(low) STANDIN; declared in the included header
// serviceError, node, message: GUESS(low)
// JsonLookup_13e6bd0, LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340: from unmapped/wrappers/JsonCallbackExtractors.h, labelled there
// parseError: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "ResponseHandler13a2f20.h"

// Asks the service for one page of a reply.
class ResponseHandler13a3c30 : public PageRequest<Page13a2f20>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x13a3c30
};

extern const char kMissingResponse_1b021b0[];  // what is logged when the result is missing
