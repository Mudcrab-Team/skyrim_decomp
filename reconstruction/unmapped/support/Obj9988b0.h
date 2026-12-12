// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9988b0, Obj9988b0::Function9988b0, Obj9988b0::unk00, Obj9988b0::unk08, Obj9988b0::unk10, PtrA9988b0, PtrA9988b0::unk00, PtrA9988b0::unk08, PtrA9988b0::unk10, PtrA9988b0::unk18, PtrA9988b0::unk20, PtrA9988b0::unk28, PtrA9988b0::unk30, PtrA9988b0::unk38, PtrA9988b0::unk40, PtrA9988b0::unk48, PtrA9988b0::unk50, PtrA9988b0::unk58, PtrB9988b0, PtrB9988b0::Vfunc00, PtrB9988b0::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9988b0;
struct PtrB9988b0;

struct PtrA9988b0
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
    PtrB9988b0* unk58;  // 58
};

struct PtrB9988b0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01

};

// A partial view of the class that owns the function.
class Obj9988b0
{
public:
    void Function9988b0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA9988b0* unk10;  // 10
};
