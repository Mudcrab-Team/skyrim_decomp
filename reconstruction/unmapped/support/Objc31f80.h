// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc31f80, Innerc31f80, Functionc31f80, Run, Unk00, Unk01, Unk02, Unk03, Unk04, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc31f80
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Run();  // slot 5
};
class Objc31f80
{
public:
    void Functionc31f80();
    std::uint64_t unk00[0x3];  // 00
    Innerc31f80* inner;  // 18
};
static_assert(offsetof(Objc31f80, inner) == 0x18, "Objc31f80::inner offset");
