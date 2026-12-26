// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; labelled there: unmapped/support/ReplyList.h, unmapped/support/ResponseHandler135d910.h; declarations from the included FreeFunction_14261c0.h and JsonCallbackExtractors.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// ResponseHandler1355900: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// Page1355900, DeletePage_13551f0, ParsePage_13ff9b0: GUESS(low) STANDIN
// kMissingResponse_1af4440: GUESS(low) STANDIN
// ReadResponse, PageRequest, PageResponse, CopyStatus, bnet: from unmapped/support/ResponseHandler135d910.h, labelled there
// ReplyList: from unmapped/support/ReplyList.h, labelled there
// AsHttpResponse: from unmapped/support/ServiceResponse.h, labelled there
// CopyStatus, FailWith, JsonCallbackExtractors, PageRequest, ReadResponse, ReplyList, ResponseHandler135d910, SetPage, SetResponseText, error, gLogChannel_20d5040, page, response, text: GUESS(low) STANDIN; declared in the included header
// gGlobalAllocFn: GUESS(low); declared in the included header
// a_error, a_http, a_message, a_node, a_page, items: GUESS(low)
// GetServiceError_133fbb0, LogConsole_12d7c70, LogSink_12d7cb0: GUESS(low) STANDIN; declared in the included header
// serviceError, node, message: GUESS(low)
// JsonLookup_13e6bd0, LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340: from unmapped/wrappers/JsonCallbackExtractors.h, labelled there
// unkNN members: not identified
// parseError: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "ReplyList.h"
#include "ResponseHandler135d910.h"

// One page of the reply.
class Page1355900
{
public:
    ReplyList<0x28> items;  // 00
};
static_assert(sizeof(Page1355900) == 0x48, "Page1355900 size");

// Destroys the lists and frees the page. A merged header declares the same function with another parameter type.
void DeletePage_13551f0(Page1355900* a_page);

// Reads the page at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
// A merged header declares the same function as a member of another class.
void ParsePage_13ff9b0(void* a_node, Page1355900* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Asks the service for one page of a reply.
class ResponseHandler1355900 : public PageRequest<Page1355900>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x1355900
};

extern const char kMissingResponse_1af4440[];  // what is logged when the result is missing
