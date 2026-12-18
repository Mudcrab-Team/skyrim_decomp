// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj198250, Obj198250::Function198250, g_unk198250_0, Obj198250::unk00, Obj198250::unk08, Obj198250::unk0C, PtrA198250, PtrA198250::Vfunc00, PtrA198250::Vfunc01, PtrA198250::Vfunc02, PtrA198250::Vfunc03, PtrA198250::Vfunc04, PtrA198250::Vfunc05, PtrA198250::Vfunc06, PtrA198250::Vfunc07, PtrA198250::Vfunc08, PtrA198250::Vfunc09, PtrA198250::Vfunc0A, PtrA198250::Vfunc0B, PtrA198250::Vfunc0C, PtrA198250::Vfunc0D, PtrA198250::Vfunc0E, PtrA198250::Vfunc0F, PtrA198250::Vfunc10, PtrA198250::Vfunc11: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj198250;

struct PtrA198250
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11(Obj198250*);  // 11

};

extern PtrA198250* g_unk198250_0;

// A partial view of the class that owns the function.
class Obj198250
{
public:
    void Function198250();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
