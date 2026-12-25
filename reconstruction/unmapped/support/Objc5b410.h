// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b410, Innerc5b410, Functionc5b410, Run, Unk00, Unk01, Unk02, inner: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Innerc5b410
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Run();  // slot 3
};
class Objc5b410
{
public:
    void Functionc5b410();
    Innerc5b410* inner;  // 00
};
static_assert(offsetof(Objc5b410, inner) == 0x0, "Objc5b410::inner offset");
