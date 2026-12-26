// Source exposure: mixed (class names from the executable's RTTI; the pinned image listing; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; labelled there: unmapped/support/ResponseHandler135d910.h, unmapped/support/ResponseHandler13a2f20.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// ResponseHandler13a3c30: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// kMissingResponse_1b021b0: GUESS(low) STANDIN
// ReadResponse, PageRequest, PageResponse, CopyStatus: from unmapped/support/ResponseHandler135d910.h, labelled there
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
