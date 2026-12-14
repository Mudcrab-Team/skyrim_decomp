// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb78650, Innerb78650, Functionb78650, Run, Unk00, Unk01, Unk02, Unk03, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerb78650
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Run();  // slot 4
};
class Objb78650
{
public:
    void Functionb78650();
    std::uint64_t unk00[0x6];  // 00
    Innerb78650* inner;  // 30
};
static_assert(offsetof(Objb78650, inner) == 0x30, "Objb78650::inner offset");
