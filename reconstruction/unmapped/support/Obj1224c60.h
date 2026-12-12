// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1224c60, Obj1224c60::Function1224c60, Member0_1224c60, Member1_1224c60, Callee1225280, a_arg1, DataA1224c60, DataA1224c60::unk00, DataA1224c60::unk08, DataA1224c60::unk09, DataA1224c60::unk0A, DataA1224c60::unk0C, DataA1224c60::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1224c60;

struct Member0_1224c60
{
};

struct Member1_1224c60
{
};

struct DataA1224c60
{
    std::uint64_t unk00;  // 00
    Member0_1224c60 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member1_1224c60 unk10;  // 10
};

void Callee1225280(Obj1224c60*, Member0_1224c60*, Member1_1224c60*);  // callee at 0x1225280, declared only

// A partial view of the class that owns the function.
class Obj1224c60
{
public:
    void Function1224c60(DataA1224c60* a_arg1);
};
