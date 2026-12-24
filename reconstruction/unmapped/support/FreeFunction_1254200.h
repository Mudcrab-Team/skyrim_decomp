// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1254200, Owner1254200::Function1254200, Owner1257950, Owner1257950::Function1257950, Function129bb70, Start12c4f00, Start1292960, Start129c170, Callback1254200, Callback1257950, Callback129bb70: GUESS(low) STANDIN; guess: they start a request that calls back when it is done
// a_callback, a_context, a_request, id, service, started, unk00, unk0B, unlocked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// The three callbacks have different types, because the image has a separate destructor for each. The signatures are
// not known, so the ones here only tell the types apart; the callbacks are only passed on.
using Callback1254200 = std::function<void()>;
using Callback1257950 = std::function<void(int)>;
using Callback129bb70 = std::function<void(bool)>;

// Not reconstructed here; each gives the number of the request.
std::int64_t Start12c4f00(void* a_context, void* a_request, Callback1254200 a_callback);
std::int64_t Start1292960(void* a_context, void* a_request, Callback1257950 a_callback);
std::int64_t Start129c170(void* a_context, void* a_request, Callback129bb70 a_callback);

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

class Owner1257950
{
public:
    // Starts a request when the flag is set.
    std::int64_t Function1257950(void* a_context, void* a_request, Callback1257950 a_callback);  // compared: 0x1257950

    std::uint8_t unk00[9];  // 00
    bool         started;   // 09
};

// Starts a request when there is one; -1 otherwise.
std::int64_t Function129bb70(void* a_context, void* a_request, Callback129bb70 a_callback);
