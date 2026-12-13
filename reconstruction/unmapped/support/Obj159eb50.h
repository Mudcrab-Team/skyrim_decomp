// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159eb50, Obj159eb50::Obj159eb50, g_unk159eb50_0, Callee15a743c, a_arg1, Obj159eb50::unk08, Obj159eb50::~Obj159eb50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj159eb50;

extern void (*g_unk159eb50_0)();
void Callee15a743c(Obj159eb50*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the constructor.
class Obj159eb50
{
public:
    Obj159eb50(std::uint32_t a_arg1);
    virtual ~Obj159eb50();

    std::uint8_t unk08;  // 08
};
