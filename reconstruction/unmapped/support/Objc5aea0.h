// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5aea0, Innerc5aea0, Functionc5aea0, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc5aea0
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
class Objc5aea0
{
public:
    void Functionc5aea0();
    Innerc5aea0* inner;  // 00
};
static_assert(offsetof(Objc5aea0, inner) == 0x0, "Objc5aea0::inner offset");
