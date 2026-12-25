// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj242500, Obj242500::Function242500, a_arg1, a_arg2, a_arg3, Obj242500::Vfunc00, Obj242500::Vfunc01, DataC242500, DataC242500::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataC242500
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj242500
{
public:
    void Function242500(void* a_arg1, void* a_arg2, DataC242500* a_arg3);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01

};
