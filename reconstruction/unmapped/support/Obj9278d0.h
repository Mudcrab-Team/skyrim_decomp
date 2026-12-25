// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9278d0, Obj9278d0::Function9278d0, Callee917610, a_arg1, Obj9278d0::unk00, Obj9278d0::unk08, Obj9278d0::unk10, Obj9278d0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee917610(std::uint64_t, void*);  // callee at 0x917610, declared only

// A partial view of the class that owns the function.
class Obj9278d0
{
public:
    void Function9278d0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};
