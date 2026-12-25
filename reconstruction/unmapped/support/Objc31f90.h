// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc31f90, Innerc31f90, Functionc31f90, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc31f90
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Run();  // slot 8
};
class Objc31f90
{
public:
    void Functionc31f90();
    std::uint64_t unk00[0x3];  // 00
    Innerc31f90* inner;  // 18
};
static_assert(offsetof(Objc31f90, inner) == 0x18, "Objc31f90::inner offset");
