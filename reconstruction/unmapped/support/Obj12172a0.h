// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12172a0, Obj12172a0::Function12172a0, Obj12172a0::unk00, Obj12172a0::unk08, Obj12172a0::unk10, PtrA12172a0, PtrA12172a0::Vfunc00, PtrA12172a0::Vfunc01, PtrA12172a0::Vfunc02, PtrA12172a0::Vfunc03, PtrA12172a0::Vfunc04, PtrA12172a0::Vfunc05: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA12172a0;

struct PtrA12172a0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05

};

// A partial view of the class that owns the function.
class Obj12172a0
{
public:
    void Function12172a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA12172a0* unk10;  // 10
};
