// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; labelled there: unmapped/support/ReplyList.h, unmapped/support/ResponseHandler135d910.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// ResponseHandler139d820: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// Balance139d820, DeleteBalance_139cf20, ParseBalance_14073a0: GUESS(low) STANDIN
// Function13406c0: GUESS(low) STANDIN; the name of unmapped/support/ReplyRequest.h
// kMissingResponse_1b01110: GUESS(low) STANDIN
// ReadResponse, PageRequest, PageResponse, CopyStatus: from unmapped/support/ResponseHandler135d910.h, labelled there
// ReplyList: from unmapped/support/ReplyList.h, labelled there
// unkNN members: not identified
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

// Destroys the lists and frees the balance.
// The merged Obj139cf20.h declares it as Delete139cf20 for a stand-in class of its own, which this balance is not.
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
