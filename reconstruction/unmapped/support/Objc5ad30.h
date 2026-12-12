// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ad30, Objc5ad30::Functionc5ad30, a_arg1, a_arg2, Objc5ad30::unk00, Objc5ad30::unk08, PtrAc5ad30, PtrAc5ad30::Vfunc00, PtrAc5ad30::Vfunc01, PtrAc5ad30::Vfunc02, PtrAc5ad30::Vfunc03, PtrAc5ad30::Vfunc04, PtrAc5ad30::Vfunc05, PtrAc5ad30::Vfunc06, PtrAc5ad30::Vfunc07, PtrAc5ad30::Vfunc08, PtrAc5ad30::Vfunc09, PtrAc5ad30::Vfunc0A, PtrAc5ad30::Vfunc0B, PtrAc5ad30::Vfunc0C, PtrAc5ad30::Vfunc0D, PtrAc5ad30::Vfunc0E, PtrAc5ad30::Vfunc0F, PtrAc5ad30::Vfunc10, PtrAc5ad30::Vfunc11, PtrAc5ad30::Vfunc12: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5ad30;

struct PtrAc5ad30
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
    virtual void Vfunc12(void*, std::uint64_t, std::uint32_t);  // 12

};

// A partial view of the class that owns the function.
class Objc5ad30
{
public:
    void Functionc5ad30(std::uint64_t a_arg1, std::uint32_t a_arg2);

    PtrAc5ad30* unk00;  // 00
    void* unk08;  // 08
};
