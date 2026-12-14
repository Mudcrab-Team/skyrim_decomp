// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a8370, Obj4a8370::Function4a8370, Member0_4a8370, Callee4a7200, Obj4a8370::unk00, Obj4a8370::unk08, Obj4a8370::unk10, Obj4a8370::unk11, Obj4a8370::unk12, Obj4a8370::unk14, Obj4a8370::unk18, Obj4a8370::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_4a8370
{
};

void Callee4a7200(Member0_4a8370*);  // callee at 0x4a7200, declared only

// A partial view of the class that owns the function.
class Obj4a8370
{
public:
    void Function4a8370();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_4a8370 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
