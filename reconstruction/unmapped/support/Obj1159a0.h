// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1159a0, Pair1159a0, Function1159a0, unk00, unk08, g_unk369ad38, Function115e30, Function115eb0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <new>

struct Pair1159a0
{
    Pair1159a0() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

extern Pair1159a0 g_unk369ad38;

class Obj1159a0
{
public:
    static Pair1159a0* Function1159a0();
    static Pair1159a0* Function115e30();
    static Pair1159a0* Function115eb0();
};
