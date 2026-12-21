// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function876240, Sub876240, Obj876240, Obj876240::sub00, Obj876240::sub18, Obj876240::ptr30, Visit875BF0, Visit854FA0, a_obj, a_visitor, a_sub, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub876240
{
    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Sub876240) == 0x18, "Sub876240 size");

struct Obj876240
{
    Sub876240 sub00;  // 00
    Sub876240 sub18;  // 18
    void* ptr30;      // 30
};
static_assert(offsetof(Obj876240, sub18) == 0x18, "sub18 offset");
static_assert(offsetof(Obj876240, ptr30) == 0x30, "ptr30 offset");

void Visit875BF0(Sub876240* a_sub, void* a_visitor);
void Visit854FA0(void* a_visitor, void* a_ptr);

void Function876240(Obj876240* a_obj, void* a_visitor);  // compared: 0x876240
