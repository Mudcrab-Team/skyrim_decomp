// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function196070, Obj196070, Handle196070, Function2f60c0, Function197d10, unk00, size: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Handle196070
{
    std::uint32_t value;  // 00
};

class Obj196070
{
public:
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t size;         // 28
};
static_assert(offsetof(Obj196070, size) == 0x28, "Obj196070::size offset");

Handle196070* Function2f60c0(Obj196070* a_obj, Handle196070* a_out);
void Function197d10(void* a_ctx, Obj196070* a_obj, Handle196070* a_handle, std::uint32_t a_flag);
void Function196070(void* a_ctx, Obj196070* a_obj);  // compared: 0x196070
