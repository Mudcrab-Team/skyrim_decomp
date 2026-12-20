// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc31fa0, Innerc31fa0, Functionc31fa0, Run, Unk00, Unk01, Unk02, Unk03, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc31fa0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Run();  // slot 4
};
class Objc31fa0
{
public:
    void Functionc31fa0();
    std::uint64_t unk00[0x3];  // 00
    Innerc31fa0* inner;  // 18
};
static_assert(offsetof(Objc31fa0, inner) == 0x18, "Objc31fa0::inner offset");
