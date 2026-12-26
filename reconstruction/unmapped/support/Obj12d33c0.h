// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB function boundaries through InlineText12716a0.h).
// Code origin: original reconstruction; the parameters are written from the pinned image listing of their move constructor at 0x12d15b0
// SPDX-License-Identifier: CC0-1.0
// Obj12d33c0, requestId, response, result, info, service: GUESS(low); the table names the response type as a fixed string with room for 2048 characters
// bnet::HttpResponseInfo, bnet::ParamsCallback, InlineText12716a0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText12716a0.h"
#include "ParamsCallback_12b03a0.h"

// The parameters the callback will be called with: the response text and what is known about its HTTP reply.
struct Obj12d33c0
{
    // noexcept: the exception data of 0x12d33c0, which calls this, has two states, both terminate states, and none that
    // would destroy the function object moved before it.
    Obj12d33c0(Obj12d33c0&& a_other) noexcept;  // callee at 0x12d15b0

    std::uint64_t          requestId;  // 000
    InlineText12716a0      response;   // 008
    std::uint64_t          result;     // 828
    bnet::HttpResponseInfo info;       // 830
    Service_12e8b90*       service;    // C58
};
static_assert(offsetof(Obj12d33c0, result) == 0x828, "Obj12d33c0::result offset");
static_assert(offsetof(Obj12d33c0, info) == 0x830, "Obj12d33c0::info offset");
static_assert(offsetof(Obj12d33c0, service) == 0xC58, "Obj12d33c0::service offset");
static_assert(sizeof(Obj12d33c0) == 0xC60, "Obj12d33c0 size");

static_assert(sizeof(bnet::ParamsCallback<Obj12d33c0>) == 0xCE0, "the size 0x12d33c0 allocates");
