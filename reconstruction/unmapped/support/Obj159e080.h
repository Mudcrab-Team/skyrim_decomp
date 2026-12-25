// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159e080, Obj159e080::Function159e080, Obj159e080::Vfunc00, Obj159e080::Vfunc01, Obj159e080::Vfunc02, Obj159e080::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj159e080
{
public:
    void Function159e080();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

    std::uint32_t unk08;  // 08
};
