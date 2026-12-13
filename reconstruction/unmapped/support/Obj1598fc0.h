// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1598fc0, Obj1598fc0::Obj1598fc0, g_unk1598fc0_0, Callee15a743c, a_arg1, Obj1598fc0::unk08, Obj1598fc0::~Obj1598fc0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1598fc0;

extern void (*g_unk1598fc0_0)();
void Callee15a743c(Obj1598fc0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the constructor.
class Obj1598fc0
{
public:
    Obj1598fc0(std::uint32_t a_arg1);
    virtual ~Obj1598fc0();

    std::uint8_t unk08;  // 08
};
