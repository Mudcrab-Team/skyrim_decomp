// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3fcbf0, Obj3fcbf0::Obj3fcbf0, g_unk3fcbf0_0, Member0_3fcbf0, Obj3fcbf0::unk08, Obj3fcbf0::~Obj3fcbf0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_3fcbf0
{
};

extern Member0_3fcbf0 g_unk3fcbf0_0;

// A partial view of the class that owns the constructor.
class Obj3fcbf0
{
public:
    Obj3fcbf0();
    virtual ~Obj3fcbf0();

    Member0_3fcbf0* unk08;  // 08
};
