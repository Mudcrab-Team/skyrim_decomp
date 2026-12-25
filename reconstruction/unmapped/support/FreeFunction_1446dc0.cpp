// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the included headers name their own sources).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: Close_1446dc0, from Function1446a90 in unmapped/support/FreeFunction_1446a90.cpp (this project, CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1446dc0 Function1446dc0
#include "FreeFunction_1446dc0.h"

#include <intrin.h>

// Closes the handle once and keeps the first error when that fails.
static inline void Close_1446dc0(HandleState1446a90* a_state)
{
    // Atomic swap so that only one caller closes the handle.
    if (a_state->handle != nullptr && _InterlockedExchange8(&a_state->closing, 1) == 0) {
        if (WinHttpCloseHandle(a_state->handle) == 0) {
            const std::uint32_t error = GetLastError();
            if (a_state->lastError == 0 && error != 0) {
                a_state->lastError = error;
                Function1446a90(a_state);
            }
            // Atomic clear: the request is no longer running.
            _InterlockedExchange8(&a_state->inProgress, 0);
        }
    }
}

// Returns the bytes of a buffer, wherever they are kept.
static inline unsigned char* Data_1446dc0(InlineVector127af60<unsigned char, 0x1fa0>& a_buffer)
{
    return a_buffer.heap.empty() ? a_buffer.items : a_buffer.heap.data();
}

// Reads the next a_size bytes of the response to the end of the body, or closes the request when none are left.
void Function1446dc0(Response_1446dc0* a_response, std::uint32_t a_size)
{
    if (a_size == 0) {
        Close_1446dc0(a_response);
        return;
    }

    const std::size_t oldSize = a_response->body.count;
    a_response->body.Resize(oldSize + a_size);
    if (WinHttpReadData(a_response->handle, Data_1446dc0(a_response->body) + oldSize, a_size, nullptr) == 0) {
        const std::uint32_t error = GetLastError();
        if (a_response->lastError == 0 && error != 0) {
            a_response->lastError = error;
            Function1446a90(a_response);
        }
    }
}
