// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133c090, Obj133c090::Function133c090, Member0_133c090, Callee1337a90, a_arg1, a_arg2, Obj133c090::unk00, Obj133c090::unk08, DataA133c090, DataA133c090::unk00, DataB133c090, DataB133c090::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_133c090
{
};

struct DataA133c090
{
    std::uint32_t unk00;  // 00
};

struct DataB133c090
{
    void* unk00;  // 00
};

void Callee1337a90(Member0_133c090*, std::uint32_t, void*);  // callee at 0x1337a90, declared only

// A partial view of the class that owns the function.
class Obj133c090
{
public:
    void Function133c090(DataA133c090* a_arg1, DataB133c090* a_arg2);

    std::uint64_t unk00;  // 00
    Member0_133c090 unk08;  // 08
};
