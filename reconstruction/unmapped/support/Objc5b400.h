// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b400, Innerc5b400, Functionc5b400, Run, Unk00, Unk01, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc5b400
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Run();  // slot 2
};
class Objc5b400
{
public:
    void Functionc5b400();
    Innerc5b400* inner;  // 00
};
static_assert(offsetof(Objc5b400, inner) == 0x0, "Objc5b400::inner offset");
