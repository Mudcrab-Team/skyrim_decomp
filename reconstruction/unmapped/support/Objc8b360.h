// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc8b360, Objc8b360::Functionc8b360, Member0_c8b360, Calleec26220, a_arg1, Objc8b360::unk00, Objc8b360::unk08, Objc8b360::unk10, Objc8b360::unk18, Objc8b360::unk20, DataAc8b360, DataAc8b360::unk00, DataAc8b360::unk08, DataAc8b360::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc8b360;

struct Member0_c8b360
{
};

struct DataAc8b360
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleec26220(Member0_c8b360*, void*, DataAc8b360*);  // callee at 0xc26220, declared only

// A partial view of the class that owns the function.
class Objc8b360
{
public:
    void Functionc8b360(DataAc8b360* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_c8b360 unk20;  // 20
};
