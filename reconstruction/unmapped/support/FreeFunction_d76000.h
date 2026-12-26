// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond76000, Functiond76000_Args, unk0, first, second: GUESS(low)
#pragma once

struct Functiond76000_Args
{
    char unk0[0x20];
    int first;
    volatile int second; // volatile: the target loads second before it subtracts first
};

extern "C" int Functiond76000(Functiond76000_Args* args);
