// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaad060, Objaad060::Functionaad060, Objaad060::Vfunc00, Objaad060::Vfunc01, Objaad060::Vfunc02, Objaad060::Vfunc03, Objaad060::Vfunc04, Objaad060::Vfunc05, Objaad060::Vfunc06, Objaad060::Vfunc07, Objaad060::Vfunc08, Objaad060::Vfunc09, Objaad060::Vfunc0A, Objaad060::unk08, Objaad060::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objaad060
{
public:
    void Functionaad060();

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
    virtual void Vfunc0A(std::uint32_t, std::uint32_t);  // 0A

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
