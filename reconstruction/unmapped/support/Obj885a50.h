// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x870e40 (reconstruction/unmapped/support/Obj870e40.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj885a50, Member885a50, Handle885a50, Function885a50, Reset, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member885a50
{
public:
    void Reset();

    std::uint64_t unk00;  // 00
};

void Handle885a50(void* a_arg, void* a_ptr);

class Obj885a50
{
public:
    void Function885a50(void* a_arg);

    void*        ptr;     // 00
    Member885a50 member;  // 08
};
