// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7b440, Objc7b440::Functionc7b440, Objc7b440::unk00, Objc7b440::unk08, Objc7b440::unk10, Objc7b440::unk18, Objc7b440::unk20, PtrAc7b440, PtrAc7b440::Vfunc00, PtrAc7b440::Vfunc01, PtrAc7b440::Vfunc02, PtrAc7b440::Vfunc03, PtrAc7b440::Vfunc04, PtrAc7b440::Vfunc05, PtrAc7b440::Vfunc06, PtrAc7b440::Vfunc07, PtrAc7b440::Vfunc08, PtrAc7b440::Vfunc09, PtrAc7b440::Vfunc0A, PtrAc7b440::Vfunc0B, PtrAc7b440::Vfunc0C, PtrAc7b440::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc7b440;

struct PtrAc7b440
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

};

// A partial view of the class that owns the function.
class Objc7b440
{
public:
    void Functionc7b440();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrAc7b440* unk20;  // 20
};
