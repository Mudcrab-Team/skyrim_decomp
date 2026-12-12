// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc80f40, Objc80f40::Functionc80f40, a_arg1, a_arg2, a_arg3, a_arg4, DataDc80f40, DataDc80f40::Vfunc00, DataDc80f40::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataDc80f40
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01

};

// A partial view of the class that owns the function.
class Objc80f40
{
public:
    void Functionc80f40(void* a_arg1, void* a_arg2, void* a_arg3, DataDc80f40* a_arg4);
};
