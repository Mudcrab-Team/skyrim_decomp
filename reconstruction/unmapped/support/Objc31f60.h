// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc31f60, Innerc31f60, Functionc31f60, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc31f60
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
class Objc31f60
{
public:
    void Functionc31f60();
    std::uint64_t unk00[0x3];  // 00
    Innerc31f60* inner;  // 18
};
static_assert(offsetof(Objc31f60, inner) == 0x18, "Objc31f60::inner offset");
