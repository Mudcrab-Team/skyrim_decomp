// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequest, CombatPathingRequest::Function8e4ee0, CombatPathingRequest::Function11cbb10, RefCountedObject8e4ee0, RefCountedObject8e4ee0::Function11d7300, Function15a743c, unknown00, field100, field104, field108, unknown10c, field110, refCount, unknown04, a_other, a_ptr, a_size, newPtr, oldPtr: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// The reference-counted object held at offset 0x110; destroyed when the count reaches zero.
struct RefCountedObject8e4ee0
{
    void Function11d7300();

    std::uint32_t refCount;       // 00
    std::uint8_t  unknown04[0xAC];  // 04
};
static_assert(sizeof(RefCountedObject8e4ee0) == 0xB0, "RefCountedObject8e4ee0 size");

void Function15a743c(void* a_ptr, std::size_t a_size);

class CombatPathingRequest
{
public:
    void Function8e4ee0(CombatPathingRequest* a_other);  // compared: 0x8e4ee0
    void Function11cbb10();

    std::uint8_t unknown00[0x100];  // 00
    std::uint32_t field100;         // 100
    std::uint32_t field104;         // 104
    std::uint32_t field108;         // 108
    std::uint8_t unknown10c[4];     // 10C
    RefCountedObject8e4ee0* field110;  // 110
};
