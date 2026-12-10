// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b190, Innerc5b190, Functionc5b190, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc5b190
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Run();  // slot 7
};
class Objc5b190
{
public:
    void Functionc5b190();
    Innerc5b190* inner;  // 00
};
static_assert(offsetof(Objc5b190, inner) == 0x0, "Objc5b190::inner offset");
