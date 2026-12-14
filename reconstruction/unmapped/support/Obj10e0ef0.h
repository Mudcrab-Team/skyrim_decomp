// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10e0ef0, Obj10e0ef0::Function10e0ef0, a_arg1, Obj10e0ef0::Vfunc00, Obj10e0ef0::Vfunc01, DataA10e0ef0, DataA10e0ef0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10e0ef0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj10e0ef0
{
public:
    void Function10e0ef0(DataA10e0ef0* a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint32_t);  // 01

};
