// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaaf420, Objaaf420::Functionaaf420, g_unkaaf420_0, Member0_aaf420, a_arg1, Objaaf420::unk00, Objaaf420::unk08, Objaaf420::unk10, DataAaaf420, DataAaaf420::Vfunc00, DataAaaf420::Vfunc01, DataAaaf420::Vfunc02, DataAaaf420::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_aaf420
{
};

struct DataAaaf420
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(Member0_aaf420*, void*, std::uint32_t);  // 03

};

extern Member0_aaf420 g_unkaaf420_0;

// A partial view of the class that owns the function.
class Objaaf420
{
public:
    void Functionaaf420(DataAaaf420* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
