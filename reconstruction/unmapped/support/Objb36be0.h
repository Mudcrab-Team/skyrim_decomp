// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb36be0, Innerb36be0, Functionb36be0, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerb36be0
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
class Objb36be0
{
public:
    void Functionb36be0();
    std::uint64_t unk00[0x4];  // 00
    Innerb36be0* inner;  // 20
};
static_assert(offsetof(Objb36be0, inner) == 0x20, "Objb36be0::inner offset");
