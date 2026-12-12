// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2e790, Objb2e790::Functionb2e790, Member0_b2e790, Calleeab5b10, a_arg1, Objb2e790::unk00, Objb2e790::unk08, Objb2e790::unk10, DataAb2e790, DataAb2e790::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb2e790;

struct Member0_b2e790
{
};

struct DataAb2e790
{
    void* unk00;  // 00
};

void Calleeab5b10(Member0_b2e790*, void*, DataAb2e790*);  // callee at 0xab5b10, declared only

// A partial view of the class that owns the function.
class Objb2e790
{
public:
    void Functionb2e790(DataAb2e790* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_b2e790 unk10;  // 10
};
