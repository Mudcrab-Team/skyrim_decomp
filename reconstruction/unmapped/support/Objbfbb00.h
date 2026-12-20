// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfbb00, Innerbfbb00, Functionbfbb00, Run, Unk00, Unk01, Unk02, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerbfbb00
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Run();  // slot 3
};
class Objbfbb00
{
public:
    void Functionbfbb00();
    std::uint64_t unk00[0x4];  // 00
    Innerbfbb00* inner;  // 20
};
static_assert(offsetof(Objbfbb00, inner) == 0x20, "Objbfbb00::inner offset");
