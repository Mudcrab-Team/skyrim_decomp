// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128e9c0, Obj128e9c0::Function128e9c0, g_unk128e9c0_0, Member0_128e9c0, Callee128e7e0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj128e9c0;

struct Member0_128e9c0
{
};

extern Member0_128e9c0 g_unk128e9c0_0;

void Callee128e7e0(Member0_128e9c0*, Obj128e9c0*);  // callee at 0x128e7e0, declared only

// A partial view of the class that owns the function.
class Obj128e9c0
{
public:
    void Function128e9c0();
};
