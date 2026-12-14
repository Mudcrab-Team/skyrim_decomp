// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj48d9a0, Obj48d9a0::Function48d9a0, Callee6f0e30, a_arg1, PtrA48d9a0, PtrA48d9a0::unk00, PtrA48d9a0::unk08, PtrA48d9a0::unk10, PtrA48d9a0::unk18, PtrA48d9a0::unk20, PtrA48d9a0::unk28, PtrA48d9a0::unk30, PtrA48d9a0::unk38, PtrA48d9a0::unk40, PtrA48d9a0::unk48, PtrA48d9a0::unk50, PtrA48d9a0::unk58, PtrA48d9a0::unk60, PtrA48d9a0::unk68, PtrA48d9a0::unk70, PtrA48d9a0::unk78, PtrA48d9a0::unk80, PtrA48d9a0::unk88, PtrA48d9a0::unk90, PtrA48d9a0::unk98, PtrA48d9a0::unkA0, PtrA48d9a0::unkA8, PtrA48d9a0::unkB0, PtrA48d9a0::unkB8, PtrA48d9a0::unkC0, PtrA48d9a0::unkC8, PtrA48d9a0::unkD0, PtrA48d9a0::unkD8, PtrA48d9a0::unkE0, PtrA48d9a0::unkE8, PtrA48d9a0::unkF0, PtrA48d9a0::unkF8, DataA48d9a0, DataA48d9a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA48d9a0;
struct DataA48d9a0;

struct PtrA48d9a0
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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    void* unkF8;  // F8
};

struct DataA48d9a0
{
    PtrA48d9a0* unk00;  // 00
};

void Callee6f0e30(void*, PtrA48d9a0*, std::uint32_t);  // callee at 0x6f0e30, declared only

// A partial view of the class that owns the function.
class Obj48d9a0
{
public:
    void Function48d9a0(DataA48d9a0* a_arg1);
};
