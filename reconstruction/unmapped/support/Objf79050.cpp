// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf79050 Objf79050::Functionf79050
// CI hash: 0xf79050 ?Functionf79050@Objf79050@@QEAAXMG@Z
// 0xf79070 Objf79050::Functionf79070
// CI hash: 0xf79070 ?Functionf79070@Objf79050@@QEAAXMG@Z
// Adapted bodies: none.
#include "Objf79050.h"

// Stores the first value when the index is 0.
void Objf79050::Functionf79050(float a_value, std::uint16_t a_index)
{
    if (a_index == 0) {
        unk38 = a_value;
    }
}

// Stores the second value when the index is 0.
void Objf79050::Functionf79070(float a_value, std::uint16_t a_index)
{
    if (a_index == 0) {
        unk3C = a_value;
    }
}
