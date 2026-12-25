// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7b420, Objc7b420::Functionc7b420, Objc7b420::unk00, Objc7b420::unk08, Objc7b420::unk10, Objc7b420::unk18, Objc7b420::unk20, PtrAc7b420, PtrAc7b420::Vfunc00, PtrAc7b420::Vfunc01, PtrAc7b420::Vfunc02, PtrAc7b420::Vfunc03, PtrAc7b420::Vfunc04, PtrAc7b420::Vfunc05, PtrAc7b420::Vfunc06, PtrAc7b420::Vfunc07, PtrAc7b420::Vfunc08, PtrAc7b420::Vfunc09, PtrAc7b420::Vfunc0A, PtrAc7b420::Vfunc0B, PtrAc7b420::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc7b420;

struct PtrAc7b420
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

};

// A partial view of the class that owns the function.
class Objc7b420
{
public:
    void Functionc7b420();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrAc7b420* unk20;  // 20
};
