// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb3e510, Innerb3e510, Functionb3e510, Run, Unk00, Unk01, Unk02, Unk03, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerb3e510
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Run();  // slot 4
};
class Objb3e510
{
public:
    void Functionb3e510();
    std::uint64_t unk00[0xb];  // 00
    Innerb3e510* inner;  // 58
};
static_assert(offsetof(Objb3e510, inner) == 0x58, "Objb3e510::inner offset");
