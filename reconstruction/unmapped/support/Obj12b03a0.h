// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction; the parameters are written from the pinned image listing of their move constructor at 0x12ab7b0
// SPDX-License-Identifier: CC0-1.0
// DocumentResults12b03a0, AcceptDocumentsStatus12b03a0: GUESS(low) STANDIN EXE_RTTI; the vector of bnet::Legal::DocumentResult and the bnet::Legal::AcceptDocumentsStatus in the type arguments of the table
// Obj12b03a0, DocumentStatus12b03a0, documents, requestId, response, result, status, info, service, unk428, unk430: GUESS(low); the fields are what 0x12ab7b0 and 0x12abbe0 move
// bnet::HttpResponseInfo, bnet::UniquePtr, bnet::ParamsCallback: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "ParamsCallback_12b03a0.h"

class DocumentResults12b03a0;

// What is known about the HTTP reply for one entry.
struct DocumentStatus12b03a0
{
    bnet::HttpResponseInfo info;    // 000
    bool                   unk428;  // 428
    std::uint64_t          unk430;  // 430
};
static_assert(sizeof(DocumentStatus12b03a0) == 0x438, "DocumentStatus12b03a0 size");

// What is known about the HTTP replies behind the result: six entries and one for the whole.
struct AcceptDocumentsStatus12b03a0
{
    DocumentStatus12b03a0  documents[6];  // 0000
    bnet::HttpResponseInfo info;          // 1950
};
static_assert(offsetof(AcceptDocumentsStatus12b03a0, info) == 0x1950, "AcceptDocumentsStatus12b03a0::info offset");
static_assert(sizeof(AcceptDocumentsStatus12b03a0) == 0x1D78, "AcceptDocumentsStatus12b03a0 size");

// The parameters the callback will be called with: the results and what is known about their HTTP replies.
struct Obj12b03a0
{
    // noexcept: the exception data of 0x12b03a0, which calls this, has two states, both terminate states, and none that
    // would destroy the function object moved before it.
    Obj12b03a0(Obj12b03a0&& a_other) noexcept;  // callee at 0x12ab7b0

    std::uint64_t                           requestId;  // 0000
    bnet::UniquePtr<DocumentResults12b03a0> response;   // 0008
    std::uint64_t                           result;     // 0018
    AcceptDocumentsStatus12b03a0            status;     // 0020
    Service_12e8b90*                        service;    // 1D98
};
static_assert(offsetof(Obj12b03a0, response) == 0x8, "Obj12b03a0::response offset");
static_assert(offsetof(Obj12b03a0, status) == 0x20, "Obj12b03a0::status offset");
static_assert(offsetof(Obj12b03a0, service) == 0x1D98, "Obj12b03a0::service offset");
static_assert(sizeof(Obj12b03a0) == 0x1DA0, "Obj12b03a0 size");

static_assert(sizeof(bnet::ParamsCallback<Obj12b03a0>) == 0x1E20, "the size 0x12b03a0 allocates");
