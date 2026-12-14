// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb413d0, Innerb413d0, Functionb413d0, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerb413d0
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
class Objb413d0
{
public:
    void Functionb413d0();
    std::uint64_t unk00[0xb];  // 00
    Innerb413d0* inner;  // 58
};
static_assert(offsetof(Objb413d0, inner) == 0x58, "Objb413d0::inner offset");
