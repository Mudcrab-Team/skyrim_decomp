// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; labelled there: unmapped/support/ReplyList.h, unmapped/support/ResponseHandler135d910.h; declarations from the included FreeFunction_14261c0.h and JsonCallbackExtractors.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// ResponseHandler13a2f20: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// Page13a2f20, DeletePage_13a25b0, ParsePage_14076c0: GUESS(low) STANDIN
// Function13406c0: GUESS(low) STANDIN; the name of unmapped/support/ReplyRequest.h
// kMissingResponse_1b02010: GUESS(low) STANDIN
// ReadResponse, PageRequest, PageResponse, CopyStatus, bnet: from unmapped/support/ResponseHandler135d910.h, labelled there
// ReplyList: from unmapped/support/ReplyList.h, labelled there
// AsHttpResponse: from unmapped/support/ServiceResponse.h, labelled there
// CopyStatus, FailWith, JsonCallbackExtractors, PageRequest, ReadResponse, ReplyList, ResponseHandler135d910, SetPage, SetResponseText, error, gLogChannel_20d5040, page, response, text: GUESS(low) STANDIN; declared in the included header
// gGlobalAllocFn: GUESS(low); declared in the included header
// a_error, a_http, a_httpStatus, a_message, a_node, a_page, a_platformCode, a_unk, unk00, unk50, unkC0, unkC8: GUESS(low)
// LogConsole_12d7c70, LogSink_12d7cb0: GUESS(low) STANDIN; declared in the included header
// serviceError, node, message: GUESS(low)
// JsonLookup_13e6bd0, LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340: from unmapped/wrappers/JsonCallbackExtractors.h, labelled there
// unkNN members: not identified
// parseError: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "ReplyList.h"
#include "ResponseHandler135d910.h"

// One page of the reply.
class Page13a2f20
{
public:
    ReplyList<0x30> unk00;      // 00
    ReplyList<0x50> unk50;      // 50
    std::uint64_t   unkC0 = 0;  // C0
    std::uint64_t   unkC8 = 0;  // C8
};
static_assert(sizeof(Page13a2f20) == 0xd0, "Page13a2f20 size");

// Destroys the lists and frees the page. A merged header declares the same function with another parameter type.
void DeletePage_13a25b0(Page13a2f20* a_page);

// Reads the page at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParsePage_14076c0(void* a_node, Page13a2f20* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Turns an HTTP status and a platform code into the error that the response reports.
std::uint64_t Function13406c0(std::int32_t a_httpStatus, std::int32_t a_platformCode, std::uint64_t a_unk);

// Asks the service for one page of a reply.
class ResponseHandler13a2f20 : public PageRequest<Page13a2f20>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x13a2f20
};

extern const char kMissingResponse_1b02010[];  // what is logged when the result is missing
