// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj117bd50, Obj117bd50::Function117bd50, Obj117bd50::unk00, PtrA117bd50, PtrA117bd50::unk00, PtrA117bd50::unk08, PtrA117bd50::unk10, PtrA117bd50::unk18, PtrB117bd50, PtrB117bd50::Vfunc00, PtrB117bd50::Vfunc01, PtrB117bd50::Vfunc02, PtrB117bd50::Vfunc03, PtrB117bd50::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA117bd50;
struct PtrB117bd50;

struct PtrA117bd50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrB117bd50* unk18;  // 18
};

struct PtrB117bd50
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04

};

// A partial view of the class that owns the function.
class Obj117bd50
{
public:
    void Function117bd50();

    PtrA117bd50* unk00;  // 00
};
