// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; labelled there: unmapped/support/ReplyList.h, unmapped/support/ResponseHandler135d910.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// ResponseHandler1355900: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// Page1355900, DeletePage_13551f0, ParsePage_13ff9b0: GUESS(low) STANDIN
// kMissingResponse_1af4440: GUESS(low) STANDIN
// ReadResponse, PageRequest, PageResponse, CopyStatus: from unmapped/support/ResponseHandler135d910.h, labelled there
// ReplyList: from unmapped/support/ReplyList.h, labelled there
// unkNN members: not identified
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

// Destroys the lists and frees the page.
// The merged Obj13551f0.h declares the same function with another parameter type.
void DeletePage_13551f0(Page1355900* a_page);

// Reads the page at a_node into a_page. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
// The merged Obj13ff9b0.h declares the same function as a member of another class.
void ParsePage_13ff9b0(void* a_node, Page1355900* a_page, std::uint64_t* a_error, Text1331110* a_message);

// Asks the service for one page of a reply.
class ResponseHandler1355900 : public PageRequest<Page1355900>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x1355900
};

extern const char kMissingResponse_1af4440[];  // what is logged when the result is missing
