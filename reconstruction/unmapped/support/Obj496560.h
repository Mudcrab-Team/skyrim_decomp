// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj496560, Obj496560::Function496560, a_arg1, a_arg2, DataA496560, DataA496560::Vfunc00, DataA496560::Vfunc01, DataA496560::Vfunc02, DataA496560::Vfunc03, DataA496560::Vfunc04, DataA496560::Vfunc05, DataA496560::Vfunc06, DataA496560::Vfunc07, DataA496560::Vfunc08, DataA496560::Vfunc09, DataA496560::Vfunc0A, DataA496560::Vfunc0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA496560
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B(std::uint64_t);  // 0B

};

// A partial view of the class that owns the function.
class Obj496560
{
public:
    void Function496560(DataA496560* a_arg1, std::uint64_t a_arg2);
};
