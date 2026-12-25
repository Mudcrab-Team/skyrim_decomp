// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc8a4f0, Innerc8a4f0, Functionc8a4f0, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc8a4f0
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
    virtual void Run();  // slot 9
};
class Objc8a4f0
{
public:
    void Functionc8a4f0();
    std::uint64_t unk00[0x3];  // 00
    Innerc8a4f0* inner;  // 18
};
static_assert(offsetof(Objc8a4f0, inner) == 0x18, "Objc8a4f0::inner offset");
