// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7b400, Objc7b400::Functionc7b400, Objc7b400::unk00, Objc7b400::unk08, Objc7b400::unk10, Objc7b400::unk18, Objc7b400::unk20, PtrAc7b400, PtrAc7b400::Vfunc00, PtrAc7b400::Vfunc01, PtrAc7b400::Vfunc02, PtrAc7b400::Vfunc03, PtrAc7b400::Vfunc04, PtrAc7b400::Vfunc05, PtrAc7b400::Vfunc06, PtrAc7b400::Vfunc07, PtrAc7b400::Vfunc08, PtrAc7b400::Vfunc09, PtrAc7b400::Vfunc0A, PtrAc7b400::Vfunc0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc7b400;

struct PtrAc7b400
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

};

// A partial view of the class that owns the function.
class Objc7b400
{
public:
    void Functionc7b400();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrAc7b400* unk20;  // 20
};
