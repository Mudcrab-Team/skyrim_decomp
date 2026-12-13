// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10106b0, Obj10106b0::Function10106b0, g_unk10106b0_0, a_arg1, DataA10106b0, DataA10106b0::unk00, PtrA10106b0, PtrA10106b0::Vfunc00, PtrA10106b0::Vfunc01, PtrA10106b0::Vfunc02, PtrA10106b0::Vfunc03, PtrA10106b0::Vfunc04, PtrA10106b0::Vfunc05, PtrA10106b0::Vfunc06, PtrA10106b0::Vfunc07, PtrA10106b0::Vfunc08, PtrA10106b0::Vfunc09, PtrA10106b0::Vfunc0A, PtrA10106b0::Vfunc0B, PtrA10106b0::Vfunc0C, PtrA10106b0::Vfunc0D, PtrA10106b0::Vfunc0E, PtrA10106b0::Vfunc0F, PtrA10106b0::Vfunc10, PtrA10106b0::Vfunc11, PtrA10106b0::Vfunc12, PtrA10106b0::Vfunc13, PtrA10106b0::Vfunc14, PtrA10106b0::Vfunc15, PtrA10106b0::Vfunc16, PtrA10106b0::Vfunc17, PtrA10106b0::Vfunc18, PtrA10106b0::Vfunc19, PtrA10106b0::Vfunc1A, PtrA10106b0::Vfunc1B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10106b0
{
    void* unk00;  // 00
};

struct PtrA10106b0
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
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17();  // 17
    virtual void Vfunc18();  // 18
    virtual void Vfunc19();  // 19
    virtual void Vfunc1A();  // 1A
    virtual void Vfunc1B(void*);  // 1B

};

extern PtrA10106b0* g_unk10106b0_0;

// A partial view of the class that owns the function.
class Obj10106b0
{
public:
    void Function10106b0(DataA10106b0* a_arg1);
};
