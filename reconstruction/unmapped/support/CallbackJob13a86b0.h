// Source exposure: mixed (names from the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallbackJob13a86b0, Request, Request13a86b0, Request14321a0, progress, unk14C, unk150, callback, EndJobs13a86b0, a_first, a_second: GUESS(low) STANDIN; the classes are not identified
// BufferedComposite130a390, Node130a390, CallbackState130e150: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callable130e150.h"
#include "Object130a390.h"

// A job made of others that is also an operation of its own and carries the state of the callback for its result. It
// declares no destructor: the members and bases clean up after themselves.
template <class Request>
class CallbackJob13a86b0 : public BufferedComposite130a390, public Node130a390
{
public:
    float                progress;  // 148
    std::uint32_t        unk14C;    // 14C
    std::uint64_t        unk150;    // 150
    CallbackState130e150 callback;  // 158
};

// The two requests that have such a job in the image. Neither shows in the destructor.
class Request13a86b0;
class Request14321a0;

static_assert(offsetof(CallbackJob13a86b0<Request13a86b0>, progress) == 0x148, "CallbackJob13a86b0::progress offset");
static_assert(offsetof(CallbackJob13a86b0<Request13a86b0>, callback) == 0x158, "CallbackJob13a86b0::callback offset");

// Ends the life of a job of each kind without giving its memory back.
void EndJobs13a86b0(CallbackJob13a86b0<Request13a86b0>& a_first, CallbackJob13a86b0<Request14321a0>& a_second);
