// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4a120, Innerb4a120, Functionb4a120, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerb4a120
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Run();  // slot 7
};
class Objb4a120
{
public:
    void Functionb4a120();
    std::uint64_t unk00[0x6];  // 00
    Innerb4a120* inner;  // 30
};
static_assert(offsetof(Objb4a120, inner) == 0x30, "Objb4a120::inner offset");
