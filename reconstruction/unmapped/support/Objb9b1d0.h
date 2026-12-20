// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xb50dd0 (reconstruction/unmapped/support/Objb50dd0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Objb9b1d0, Baseb9b1d0, Memberb9b1d0, Constructb9b1d0, Unk01, member, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Memberb9b1d0
{
public:
    Memberb9b1d0();  // out of line: returns its object and does nothing else

    std::uint64_t unk00;  // 00
};

class Baseb9b1d0
{
public:
    Baseb9b1d0() {}
    virtual ~Baseb9b1d0() {}
    virtual void Unk01();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Memberb9b1d0 member;       // 28
};

class Objb9b1d0 : public Baseb9b1d0
{
public:
    Objb9b1d0() {}
    ~Objb9b1d0() override {}
};
static_assert(sizeof(Objb9b1d0) == 0x30, "Objb9b1d0 size");

void Constructb9b1d0(void* a_storage);
