// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5c330, Innerb5c330, Functionb5c330, Run, Unk00, Unk01, Unk02, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerb5c330
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Run();  // slot 3
};
class Objb5c330
{
public:
    void Functionb5c330();
    std::uint64_t unk00[0x12];  // 00
    Innerb5c330* inner;  // 90
};
static_assert(offsetof(Objb5c330, inner) == 0x90, "Objb5c330::inner offset");
