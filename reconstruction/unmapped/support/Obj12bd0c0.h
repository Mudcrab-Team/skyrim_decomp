// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction; the parameters are written from the pinned image listing of their move constructor at 0x12bbda0
// SPDX-License-Identifier: CC0-1.0
// VerifiedCreatorCheckResponse12bd0c0: GUESS(low) STANDIN EXE_RTTI; bnet::Mods::VerifiedCreatorCheckResponse in the type arguments of the table; its one field is what 0x12bbda0 moves at 008
// Obj12bd0c0, requestId, response, result, info, service, unk00: GUESS(low)
// bnet::HttpResponseInfo, bnet::ParamsCallback: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "ParamsCallback_12b03a0.h"

// The reply of a check for a verified creator.
struct VerifiedCreatorCheckResponse12bd0c0
{
    bool unk00;  // 00
};

// The parameters the callback will be called with: the response and what is known about its HTTP reply.
struct Obj12bd0c0
{
    // noexcept: the exception data of 0x12bd0c0, which calls this, has two states, both terminate states, and none that
    // would destroy the function object moved before it.
    Obj12bd0c0(Obj12bd0c0&& a_other) noexcept;  // callee at 0x12bbda0

    std::uint64_t                       requestId;  // 000
    VerifiedCreatorCheckResponse12bd0c0 response;   // 008
    std::uint64_t                       result;     // 010
    bnet::HttpResponseInfo              info;       // 018
    Service_12e8b90*                    service;    // 440
};
static_assert(offsetof(Obj12bd0c0, result) == 0x10, "Obj12bd0c0::result offset");
static_assert(offsetof(Obj12bd0c0, info) == 0x18, "Obj12bd0c0::info offset");
static_assert(offsetof(Obj12bd0c0, service) == 0x440, "Obj12bd0c0::service offset");
static_assert(sizeof(Obj12bd0c0) == 0x448, "Obj12bd0c0 size");

static_assert(sizeof(bnet::ParamsCallback<Obj12bd0c0>) == 0x4C8, "the size 0x12bd0c0 allocates");
