// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje86b10, Obje86b10::Functione86b10, g_unke86b10_0, Obje86b10::unk00, Obje86b10::unk08, PtrAe86b10, PtrAe86b10::Vfunc00, PtrAe86b10::Vfunc01, PtrAe86b10::Vfunc02, PtrAe86b10::Vfunc03, PtrAe86b10::Vfunc04, PtrAe86b10::Vfunc05, PtrAe86b10::Vfunc06, PtrAe86b10::Vfunc07, PtrAe86b10::Vfunc08, PtrAe86b10::Vfunc09, PtrAe86b10::Vfunc0A, PtrAe86b10::Vfunc0B, PtrAe86b10::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAe86b10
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

extern PtrAe86b10* g_unke86b10_0;

// A partial view of the class that owns the function.
class Obje86b10
{
public:
    void Functione86b10();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
