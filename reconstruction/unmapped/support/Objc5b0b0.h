// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5b0b0, Objc5b0b0::Functionc5b0b0, Objc5b0b0::unk00, Objc5b0b0::unk08, PtrAc5b0b0, PtrAc5b0b0::Vfunc00, PtrAc5b0b0::Vfunc01, PtrAc5b0b0::Vfunc02, PtrAc5b0b0::Vfunc03, PtrAc5b0b0::Vfunc04, PtrAc5b0b0::Vfunc05, PtrAc5b0b0::Vfunc06, PtrAc5b0b0::Vfunc07, PtrAc5b0b0::Vfunc08, PtrAc5b0b0::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5b0b0;

struct PtrAc5b0b0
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
    virtual void Vfunc09(std::uint32_t);  // 09

};

// A partial view of the class that owns the function.
class Objc5b0b0
{
public:
    void Functionc5b0b0();

    PtrAc5b0b0* unk00;  // 00
    std::uint32_t unk08;  // 08
};
