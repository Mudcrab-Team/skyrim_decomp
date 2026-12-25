// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10a18d0, Obj10a18d0::Function10a18d0, a_arg1, PtrA10a18d0, PtrA10a18d0::Vfunc00, PtrA10a18d0::Vfunc01, PtrA10a18d0::Vfunc02, PtrA10a18d0::Vfunc03, PtrA10a18d0::Vfunc04, PtrA10a18d0::Vfunc05, PtrA10a18d0::Vfunc06, PtrA10a18d0::Vfunc07, PtrA10a18d0::Vfunc08, PtrA10a18d0::Vfunc09, PtrA10a18d0::Vfunc0A, PtrA10a18d0::Vfunc0B, DataA10a18d0, DataA10a18d0::unk00, DataA10a18d0::unk08, DataA10a18d0::unk10, DataA10a18d0::unk18, DataA10a18d0::unk20, DataA10a18d0::unk28, DataA10a18d0::unk30, DataA10a18d0::unk38, DataA10a18d0::unk40, DataA10a18d0::unk48, DataA10a18d0::unk50, DataA10a18d0::unk58, DataA10a18d0::unk60, DataA10a18d0::unk68, DataA10a18d0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10a18d0;
struct DataA10a18d0;

struct PtrA10a18d0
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

struct DataA10a18d0
{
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
    std::uint64_t unk68;  // 68
    PtrA10a18d0* unk70;  // 70
};

// A partial view of the class that owns the function.
class Obj10a18d0
{
public:
    void Function10a18d0(DataA10a18d0* a_arg1);
};
