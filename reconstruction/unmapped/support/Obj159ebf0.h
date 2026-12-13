// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159ebf0, Obj159ebf0::Obj159ebf0, g_unk159ebf0_0, Callee15a743c, a_arg1, Obj159ebf0::unk08, Obj159ebf0::~Obj159ebf0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj159ebf0;

extern void (*g_unk159ebf0_0)();
void Callee15a743c(Obj159ebf0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the constructor.
class Obj159ebf0
{
public:
    Obj159ebf0(std::uint32_t a_arg1);
    virtual ~Obj159ebf0();

    std::uint8_t unk08;  // 08
};
