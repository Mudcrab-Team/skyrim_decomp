// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1599010, Obj1599010::Obj1599010, g_unk1599010_0, Callee15a743c, a_arg1, Obj1599010::unk08, Obj1599010::~Obj1599010: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1599010;

extern void (*g_unk1599010_0)();
void Callee15a743c(Obj1599010*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the constructor.
class Obj1599010
{
public:
    Obj1599010(std::uint32_t a_arg1);
    virtual ~Obj1599010();

    std::uint8_t unk08;  // 08
};
