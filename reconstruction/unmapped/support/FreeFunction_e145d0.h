// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione145d0, Functione145d0_Args, unk0, value: GUESS(low)
#pragma once

struct Functione145d0_Args
{
    char unk0[0xc];
    volatile int value; // volatile: the target loads value before it tests it
};

extern "C" bool Functione145d0(Functione145d0_Args* args);
