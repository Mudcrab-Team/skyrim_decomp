// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb41b10, Innerb41b10, Functionb41b10, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerb41b10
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
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Run();  // slot 11
};
class Objb41b10
{
public:
    void Functionb41b10();
    std::uint64_t unk00[0x6];  // 00
    Innerb41b10* inner;  // 30
};
static_assert(offsetof(Objb41b10, inner) == 0x30, "Objb41b10::inner offset");
