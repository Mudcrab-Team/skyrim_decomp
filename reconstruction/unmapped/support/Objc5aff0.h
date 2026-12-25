// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5aff0, Objc5aff0::Functionc5aff0, Objc5aff0::unk00, Objc5aff0::unk08, PtrAc5aff0, PtrAc5aff0::Vfunc00, PtrAc5aff0::Vfunc01, PtrAc5aff0::Vfunc02, PtrAc5aff0::Vfunc03, PtrAc5aff0::Vfunc04, PtrAc5aff0::Vfunc05, PtrAc5aff0::Vfunc06, PtrAc5aff0::Vfunc07, PtrAc5aff0::Vfunc08, PtrAc5aff0::Vfunc09, PtrAc5aff0::Vfunc0A, PtrAc5aff0::Vfunc0B, PtrAc5aff0::Vfunc0C, PtrAc5aff0::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5aff0;

struct PtrAc5aff0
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
    virtual void Vfunc0D(std::uint32_t);  // 0D

};

// A partial view of the class that owns the function.
class Objc5aff0
{
public:
    void Functionc5aff0();

    PtrAc5aff0* unk00;  // 00
    std::uint32_t unk08;  // 08
};
