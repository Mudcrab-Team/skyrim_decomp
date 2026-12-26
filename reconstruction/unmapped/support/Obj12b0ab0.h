// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction; the parameters are written from the pinned image listing of their move constructor at 0x12abaf0
// SPDX-License-Identifier: CC0-1.0
// Obj12b0ab0, requestId, response, result, info, service: GUESS(low); the fields are what 0x12abaf0 moves, and the response type is the bool in the type arguments of the table
// bnet::HttpResponseInfo, bnet::ParamsCallback: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "ParamsCallback_12b03a0.h"

// The parameters the callback will be called with: the answer and what is known about its HTTP reply.
struct Obj12b0ab0
{
    // noexcept: the exception data of 0x12b0ab0, which calls this, has two states, both terminate states, and none that
    // would destroy the function object moved before it.
    Obj12b0ab0(Obj12b0ab0&& a_other) noexcept;  // callee at 0x12abaf0

    std::uint64_t          requestId;  // 000
    bool                   response;   // 008
    std::uint64_t          result;     // 010
    bnet::HttpResponseInfo info;       // 018
    Service_12e8b90*       service;    // 440
};
static_assert(offsetof(Obj12b0ab0, result) == 0x10, "Obj12b0ab0::result offset");
static_assert(offsetof(Obj12b0ab0, info) == 0x18, "Obj12b0ab0::info offset");
static_assert(offsetof(Obj12b0ab0, service) == 0x440, "Obj12b0ab0::service offset");
static_assert(sizeof(Obj12b0ab0) == 0x448, "Obj12b0ab0 size");

static_assert(sizeof(bnet::ParamsCallback<Obj12b0ab0>) == 0x4C8, "the size 0x12b0ab0 allocates");
