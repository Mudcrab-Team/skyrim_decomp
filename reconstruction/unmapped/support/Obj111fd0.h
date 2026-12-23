// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj111fd0, Pair111fd0, Function111fd0, unk00, unk08, g_unk369ad10, Function1125f0, Function1126d0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <new>

struct Pair111fd0
{
    Pair111fd0() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

extern Pair111fd0 g_unk369ad10;

class Obj111fd0
{
public:
    static Pair111fd0* Function111fd0();
    static Pair111fd0* Function1125f0();
    static Pair111fd0* Function1126d0();
};
