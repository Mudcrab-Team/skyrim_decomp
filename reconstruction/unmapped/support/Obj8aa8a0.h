// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x823950 (reconstruction/unmapped/support/Obj823950.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj8aa8a0, Member8aa8a0, Handle823950, Function8aa8a0, Apply, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member8aa8a0
{
public:
    void Apply(void* a_arg);

    std::uint64_t unk00;  // 00
};

void Handle823950(void* a_arg, void* a_ptr);

class Obj8aa8a0
{
public:
    void Function8aa8a0(void* a_arg);

    void*        ptr;     // 00
    Member8aa8a0 member;  // 08
};
