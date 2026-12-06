// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x130a930 (reconstruction/unmapped/support/Obj130a930.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj130e3f0, Function130e3f0, IsReady130a930, pending: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj130e3f0;
bool IsReady130a930(Obj130e3f0* a_object);

class Obj130e3f0
{
public:
    bool Function130e3f0();

    std::uint8_t unk000[0x148];  // 000
    void*        pending;        // 148
};
