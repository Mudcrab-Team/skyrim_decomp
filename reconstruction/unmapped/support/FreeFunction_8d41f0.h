// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8d41f0, Obj8d41f0, Part8d41f0, Arg8d41f0, Call736e90, Call854fa0, unk00, part00, part08, ptr10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arg8d41f0
{
    void Call854fa0(void* a_ptr);  // external: 0x854fa0
};

struct Part8d41f0
{
    void Call736e90(Arg8d41f0* a_arg);  // external: 0x736e90

    std::uint8_t unk00[0x8];  // 00
};
static_assert(sizeof(Part8d41f0) == 0x8, "Part8d41f0 size");

struct Obj8d41f0
{
    Part8d41f0 part00;  // 00
    Part8d41f0 part08;  // 08
    void* ptr10;        // 10
};
static_assert(offsetof(Obj8d41f0, part08) == 0x08, "Obj8d41f0::part08 offset");
static_assert(offsetof(Obj8d41f0, ptr10) == 0x10, "Obj8d41f0::ptr10 offset");

void Function8d41f0(Obj8d41f0* a_obj, Arg8d41f0* a_arg);  // compared: 0x8d41f0
