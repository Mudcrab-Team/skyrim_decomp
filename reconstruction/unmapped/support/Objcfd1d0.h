// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcfd1d0, Objcfd1d0::Functioncfd1d0, g_unkcfd1d0_0, Objcfd1d0::unk00, PtrAcfd1d0, PtrAcfd1d0::Vfunc00, PtrAcfd1d0::Vfunc01, PtrAcfd1d0::Vfunc02, PtrAcfd1d0::Vfunc03, PtrAcfd1d0::Vfunc04, PtrAcfd1d0::Vfunc05, PtrAcfd1d0::Vfunc06, PtrAcfd1d0::Vfunc07, PtrAcfd1d0::Vfunc08, PtrAcfd1d0::Vfunc09, PtrAcfd1d0::Vfunc0A, PtrAcfd1d0::Vfunc0B, PtrAcfd1d0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAcfd1d0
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
    virtual void Vfunc0C(void*);  // 0C

};

extern PtrAcfd1d0* g_unkcfd1d0_0;

// A partial view of the class that owns the function.
class Objcfd1d0
{
public:
    void Functioncfd1d0();

    void* unk00;  // 00
};
