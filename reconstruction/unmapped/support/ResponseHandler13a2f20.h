// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; labelled there: unmapped/support/ReplyList.h, unmapped/support/ResponseHandler135d910.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// ResponseHandler13a2f20: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// Page13a2f20, DeletePage_13a25b0, ParsePage_14076c0, GetServiceError_13406c0: GUESS(low) STANDIN
// kMissingResponse_1b02010: GUESS(low) STANDIN
// ReadResponse, PageRequest, PageResponse, CopyStatus: from unmapped/support/ResponseHandler135d910.h, labelled there
// ReplyList: from unmapped/support/ReplyList.h, labelled there
// unkNN members: not identified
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

// Destroys the lists and frees the page.
// The merged FreeFunction_13a25b0.h declares the same function with another parameter type.
void DeletePage_13a25b0(Page13a2f20* a_page);

// Reads the page at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParsePage_14076c0(void* a_node, Page13a2f20* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Turns an HTTP status and a platform code into the error that the response reports.
// The merged ReplyRequest.h declares the same function as Function13406c0.
std::uint64_t GetServiceError_13406c0(std::int32_t a_httpStatus, std::int32_t a_platformCode, std::uint64_t a_unk);

// Asks the service for one page of a reply.
class ResponseHandler13a2f20 : public PageRequest<Page13a2f20>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x13a2f20
};

extern const char kMissingResponse_1b02010[];  // what is logged when the result is missing
