// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc8a590, Objc8a590::Functionc8a590, g_unkc8a590_0, Member0_c8a590, a_arg1, Objc8a590::unk00, Objc8a590::unk08, Objc8a590::unk10, Objc8a590::unk18, DataAc8a590, DataAc8a590::Vfunc00, DataAc8a590::Vfunc01, DataAc8a590::Vfunc02, DataAc8a590::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c8a590
{
};

struct DataAc8a590
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(Member0_c8a590*, void*, std::uint32_t);  // 03

};

extern Member0_c8a590 g_unkc8a590_0;

// A partial view of the class that owns the function.
class Objc8a590
{
public:
    void Functionc8a590(DataAc8a590* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};
