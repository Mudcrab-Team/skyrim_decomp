// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; labelled there: unmapped/support/ReplyList.h, unmapped/support/ResponseHandler135d910.h; declarations from the included FreeFunction_14261c0.h and JsonCallbackExtractors.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// ResponseHandler139d820: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// Balance139d820, DeleteBalance_139cf20, ParseBalance_14073a0: GUESS(low) STANDIN
// Function13406c0: GUESS(low) STANDIN; the name of unmapped/support/ReplyRequest.h
// kMissingResponse_1b01110: GUESS(low) STANDIN
// ReadResponse, PageRequest, PageResponse, CopyStatus, bnet: from unmapped/support/ResponseHandler135d910.h, labelled there
// ReplyList: from unmapped/support/ReplyList.h, labelled there
// AsHttpResponse: from unmapped/support/ServiceResponse.h, labelled there
// CopyStatus, FailWith, JsonCallbackExtractors, PageRequest, ReadResponse, ReplyList, ResponseHandler135d910, SetPage, SetResponseText, error, gLogChannel_20d5040, page, response, text: GUESS(low) STANDIN; declared in the included header
// gGlobalAllocFn: GUESS(low); declared in the included header
// a_error, a_http, a_httpStatus, a_message, a_node, a_page, a_platformCode, a_unk, items, unk00, unk78, unk80: GUESS(low)
// LogConsole_12d7c70, LogSink_12d7cb0: GUESS(low) STANDIN; declared in the included header
// serviceError, node, message: GUESS(low)
// JsonLookup_13e6bd0, LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340: from unmapped/wrappers/JsonCallbackExtractors.h, labelled there
// unkNN members: not identified
// parseError: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "ReplyList.h"
#include "ResponseHandler135d910.h"

// One balance, as the reply holds it.
class Balance139d820
{
public:
    std::uint64_t   unk00;      // 00
    ReplyList<0x50> items;      // 08
    std::uint64_t   unk78 = 0;  // 78
    std::uint64_t   unk80 = 0;  // 80
};
static_assert(sizeof(Balance139d820) == 0x88, "Balance139d820 size");

// Destroys the lists and frees the balance. A merged header declares the same function for a stand-in class of its own,
// which this balance is not.
void DeleteBalance_139cf20(Balance139d820* a_page);

// Reads the balance at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParseBalance_14073a0(void* a_node, Balance139d820* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Turns an HTTP status and a platform code into the error that the response reports. Declared as in ReplyRequest.h,
// which cannot be included beside wrappers/JsonCallbackExtractors.h: both declare JsonFormatErr_13a06d0 with C linkage
// and other parameter types.
std::uint64_t Function13406c0(std::int32_t a_httpStatus, std::int32_t a_platformCode, std::uint64_t a_unk);

// Asks the service for one balance.
class ResponseHandler139d820 : public PageRequest<Balance139d820>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x139d820
};

extern const char kMissingResponse_1b01110[];  // what is logged when the result is missing
