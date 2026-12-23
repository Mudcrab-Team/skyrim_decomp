// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1213f0, List1213f0, Function1213f0, unk00, unk08, unk10, g_unk369adc8, a_index, Function121400, Function121430, Function1218c0, Function121a50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct List1213f0
{
    void** unk00;  // 00
    void** unk08;  // 08
    void** unk10;  // 10
};

extern List1213f0 g_unk369adc8;

class Obj1213f0
{
public:
    void** Function1213f0(std::uint64_t a_index) const;
    static std::int64_t Function121400();
    static void Function121430();
    static bool Function1218c0();
    static std::int64_t Function121a50();
};
