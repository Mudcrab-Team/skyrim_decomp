// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1254200, Owner1254200::Function1254200, Start12c4f00, Callback1254200: GUESS(low) STANDIN; guess: it starts a request that calls back when it is done
// a_callback, a_context, a_request, id, service, started, unk00, unk0B, unlocked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// The signature of the callback is not known. The one here is a placeholder; the callback is only passed on.
using Callback1254200 = std::function<void()>;

// Not reconstructed here; gives the number of the request.
std::int64_t Start12c4f00(void* a_context, void* a_request, Callback1254200 a_callback);

class Owner1254200
{
public:
    // Starts a request when both flags are set.
    std::int64_t Function1254200(void* a_request, Callback1254200 a_callback);  // compared: 0x1254200

    std::uint8_t unk00[9];     // 00
    bool         started;      // 09
    bool         unlocked;     // 0a
    std::uint8_t unk0B[0xD5];  // 0b
    void*        service;      // e0
};
static_assert(offsetof(Owner1254200, service) == 0xE0, "service offset");
