// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb45470, Objb45470::Functionb45470, Objb45470::unk00, Objb45470::unk08, Objb45470::unk10, Objb45470::unk18, Objb45470::unk20, Objb45470::unk28, Objb45470::unk30, Objb45470::unk38, Objb45470::unk40, Objb45470::unk48, Objb45470::unk50, Objb45470::unk58, Objb45470::unk60, Objb45470::unk68, PtrAb45470, PtrAb45470::unk00, PtrBb45470, PtrBb45470::Vfunc00, PtrBb45470::Vfunc01, PtrBb45470::Vfunc02, PtrBb45470::Vfunc03, PtrBb45470::Vfunc04, PtrBb45470::Vfunc05, PtrBb45470::Vfunc06, PtrBb45470::Vfunc07, PtrBb45470::Vfunc08, PtrBb45470::Vfunc09, PtrBb45470::Vfunc0A, PtrBb45470::Vfunc0B, PtrBb45470::Vfunc0C, PtrBb45470::Vfunc0D: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAb45470;
struct PtrBb45470;

struct PtrAb45470
{
    PtrBb45470* unk00;  // 00
};

struct PtrBb45470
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
class Objb45470
{
public:
    void Functionb45470();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    PtrAb45470* unk68;  // 68
};
