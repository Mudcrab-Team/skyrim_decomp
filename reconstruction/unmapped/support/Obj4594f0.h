// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4594f0, Obj4594f0::Function4594f0, Obj4594f0::unk00, Obj4594f0::unk08, PtrA4594f0, PtrA4594f0::Vfunc00, PtrA4594f0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA4594f0;

struct PtrA4594f0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01

};

// A partial view of the class that owns the function.
class Obj4594f0
{
public:
    void Function4594f0();

    std::uint64_t unk00;  // 00
    PtrA4594f0* unk08;  // 08
};
