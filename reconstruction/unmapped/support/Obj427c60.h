// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj427c60, Obj427c60::Function427c60, value, Callee42f0b0, Obj427c60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void* Callee42f0b0(void*);  // callee at 0x42f0b0, declared only

// A partial view of the class that owns the function.
class Obj427c60
{
public:
    void* Function427c60();

    void* unk00;  // 00
};
