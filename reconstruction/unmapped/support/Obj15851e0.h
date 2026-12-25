// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15851e0, Obj15851e0::Function15851e0, Obj15851e0::unk00, Obj15851e0::unk08, Obj15851e0::unk10, Obj15851e0::unk18, PtrA15851e0, PtrA15851e0::unk00, PtrB15851e0, PtrB15851e0::Vfunc00, PtrB15851e0::Vfunc01, PtrB15851e0::Vfunc02, PtrB15851e0::Vfunc03, PtrB15851e0::Vfunc04, PtrB15851e0::Vfunc05, PtrB15851e0::Vfunc06: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15851e0;
struct PtrB15851e0;

struct PtrA15851e0
{
    PtrB15851e0* unk00;  // 00
};

struct PtrB15851e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06

};

// A partial view of the class that owns the function.
class Obj15851e0
{
public:
    void Function15851e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA15851e0* unk18;  // 18
};
