// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ac10, Objc5ac10::Functionc5ac10, Objc5ac10::unk00, Objc5ac10::unk08, PtrAc5ac10, PtrAc5ac10::Vfunc00, PtrAc5ac10::Vfunc01, PtrAc5ac10::Vfunc02, PtrAc5ac10::Vfunc03, PtrAc5ac10::Vfunc04, PtrAc5ac10::Vfunc05, PtrAc5ac10::Vfunc06, PtrAc5ac10::Vfunc07, PtrAc5ac10::Vfunc08, PtrAc5ac10::Vfunc09, PtrAc5ac10::Vfunc0A, PtrAc5ac10::Vfunc0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc5ac10;

struct PtrAc5ac10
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
    virtual void Vfunc0B(void*);  // 0B

};

// A partial view of the class that owns the function.
class Objc5ac10
{
public:
    void Functionc5ac10();

    PtrAc5ac10* unk00;  // 00
    void* unk08;  // 08
};
