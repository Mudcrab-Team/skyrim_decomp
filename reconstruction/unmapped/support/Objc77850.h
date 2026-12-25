// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc77850, Innerc77850, Functionc77850, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc77850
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
class Objc77850
{
public:
    void Functionc77850();
    std::uint64_t unk00[0x6];  // 00
    Innerc77850* inner;  // 30
};
static_assert(offsetof(Objc77850, inner) == 0x30, "Objc77850::inner offset");
