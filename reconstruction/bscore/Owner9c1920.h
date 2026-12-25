// Source exposure: mixed (the pinned image listing; through RefElementArray_116dac0.h, the sources that header names).
// Code origin: adapted from this project's reconstruction of 0x202aa0 (bscore/NiPointerArray_202aa0).
// SPDX-License-Identifier: CC0-1.0
// Counted9bfe00, Holder9c1920, object, Release_630200, a_object: GUESS(low)
// VirtualBase9c1920, Owner9c1920: GUESS(low)
// RefElementArray, RemoveRange: from bscore/RefElementArray_116dac0.h, labelled there
#pragma once

#include "RefElementArray_116dac0.h"

struct Counted9bfe00;

// Gives one reference back; accepts null. the header of the unit for 0x9bfe00 declares it too, but it cannot be read together with
// the count type of the array.
void Release_630200(Counted9bfe00* a_object);  // callee at 0x630200

// Holds one reference and gives it back.
struct Holder9c1920
{
    // Gives the held reference back.
    ~Holder9c1920() { Release_630200(object); }

    Counted9bfe00* object;  // 00
};

// A base with a virtual table, ahead of the elements.
struct VirtualBase9c1920
{
    virtual ~VirtualBase9c1920();
};

// The array as the owner keeps it, with its table in front.
class Owner9c1920 : public RefElementArray<Holder9c1920, VirtualBase9c1920>
{
};
static_assert(sizeof(Owner9c1920) == 0x20, "Owner9c1920 size");
