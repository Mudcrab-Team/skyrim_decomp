// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objece630, Objece630::Functionece630, g_unkece630_0, PtrAece630, PtrAece630::Vfunc00, PtrAece630::Vfunc01, PtrAece630::Vfunc02, PtrAece630::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAece630
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

    std::uint8_t unk08;  // 08
};

extern PtrAece630* g_unkece630_0;

// A partial view of the class that owns the function.
class Objece630
{
public:
    void Functionece630();
};
