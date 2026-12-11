// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b180, Innerc5b180, Functionc5b180, Run, Unk00, Unk01, Unk02, Unk03, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc5b180
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Run();  // slot 4
};
class Objc5b180
{
public:
    void Functionc5b180();
    Innerc5b180* inner;  // 00
};
static_assert(offsetof(Objc5b180, inner) == 0x0, "Objc5b180::inner offset");
