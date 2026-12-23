// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj127d20, a_first, a_second, unk00, unk08, unk0C, unk10, unk18, unk20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj127d20
{
public:
    Obj127d20(void* a_first, std::uint32_t a_second);

    void* unk00;  // 00
    std::uint32_t unk08;  // 08
    bool unk0C;  // 0C
    void* unk10;  // 10
    std::uint32_t unk18;  // 18
    void* unk20;  // 20
};
