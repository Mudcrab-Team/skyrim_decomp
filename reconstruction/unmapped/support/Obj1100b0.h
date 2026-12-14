// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1100b0, Obj1100b0::Function1100b0, Callee10ea70, Obj1100b0::unk00, Obj1100b0::unk08, Obj1100b0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee10ea70(void*, void*, void*);  // callee at 0x10ea70, declared only

// A partial view of the class that owns the function.
class Obj1100b0
{
public:
    void Function1100b0();

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
