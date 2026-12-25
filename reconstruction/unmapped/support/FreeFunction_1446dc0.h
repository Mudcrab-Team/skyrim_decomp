// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the included headers name their own sources).
// Code origin: original reconstruction from the pinned image listing; Close_1446dc0 follows the merged unit unmapped/support/FreeFunction_1446a90.
// Function1446dc0, Response_1446dc0, unk0078, body, Data_1446dc0, Close_1446dc0, a_response, a_size: GUESS(low)
// HandleState1446a90, Function1446a90, InlineVector127af60: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/buffers/InlineVector127af60.h"
#include "unmapped/support/FreeFunction_1446a90.h"

extern "C" __declspec(dllimport) std::int32_t __stdcall WinHttpReadData(void* a_request, void* a_buffer, std::uint32_t a_size, std::uint32_t* a_read);

template <>
void InlineVector127af60<unsigned char, 0x1fa0>::Resize(std::size_t a_size);  // callee at 0x1344500, compiled in unmapped/buffers/InlineVector127af60.cpp

// A request whose response body is read into a growing buffer.
struct Response_1446dc0 : HandleState1446a90
{
    std::uint8_t                                unk0078[0xFC0];  // 0078
    InlineVector127af60<unsigned char, 0x1fa0> body;            // 1038
};
static_assert(offsetof(Response_1446dc0, body) == 0x1038, "Response_1446dc0::body offset");

void Function1446dc0(Response_1446dc0* a_response, std::uint32_t a_size);  // compared: 0x1446dc0
