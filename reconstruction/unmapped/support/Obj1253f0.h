// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1253f0, Pair1253f0, Function1253f0, unk00, unk08, g_unk369ae40, Function125720, Function125750: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <new>

struct Pair1253f0
{
    Pair1253f0() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

extern Pair1253f0 g_unk369ae40;

class Obj1253f0
{
public:
    static Pair1253f0* Function1253f0();
    static Pair1253f0* Function125720();
    static Pair1253f0* Function125750();
};
