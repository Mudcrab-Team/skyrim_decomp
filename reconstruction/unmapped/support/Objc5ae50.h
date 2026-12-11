// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ae50, Innerc5ae50, Functionc5ae50, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc5ae50
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Run();  // slot 6
};
class Objc5ae50
{
public:
    void Functionc5ae50();
    Innerc5ae50* inner;  // 00
};
static_assert(offsetof(Objc5ae50, inner) == 0x0, "Objc5ae50::inner offset");
