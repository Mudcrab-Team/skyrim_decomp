// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1289120, Obj1289120::Function1289120, Callee1287870, Obj1289120::unk00, Obj1289120::unk08, Obj1289120::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1287870(void*, void*, void*);  // callee at 0x1287870, declared only

// A partial view of the class that owns the function.
class Obj1289120
{
public:
    void Function1289120();

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
