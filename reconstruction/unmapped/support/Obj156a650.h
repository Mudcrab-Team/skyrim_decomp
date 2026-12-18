// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj156a650, Obj156a650::Function156a650, Callee15550d0, Obj156a650::unk00, Obj156a650::unk08, Obj156a650::unk10, Obj156a650::unk18, Obj156a650::unk20, Obj156a650::unk28, Obj156a650::unk30, Obj156a650::unk38, Obj156a650::unk40, Obj156a650::unk48, PtrA156a650, PtrA156a650::unk00, PtrA156a650::unk08, PtrA156a650::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA156a650;

struct PtrA156a650
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Callee15550d0(void*);  // callee at 0x15550d0, declared only

// A partial view of the class that owns the function.
class Obj156a650
{
public:
    void Function156a650();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    PtrA156a650* unk48;  // 48
};
