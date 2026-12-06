// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x130a930 (reconstruction/unmapped/support/Obj130a930.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj13b5890, Function13b5890, IsReady130a930, pending: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj13b5890;
bool IsReady130a930(Obj13b5890* a_object);

class Obj13b5890
{
public:
    bool Function13b5890();

    std::uint8_t unk000[0x148];  // 000
    void*        pending;        // 148
};
