// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf79700 Objf79700::Functionf79700
// CI hash: 0xf79700 ?Functionf79700@Objf79700@@QEAAXMG@Z
// 0xf79720 Objf79700::Functionf79720
// CI hash: 0xf79720 ?Functionf79720@Objf79700@@QEAAXMG@Z
// Adapted bodies: none.
#include "Objf79700.h"

// Stores the first value when the index is 0.
void Objf79700::Functionf79700(float a_value, std::uint16_t a_index)
{
    if (a_index == 0) {
        unk40 = a_value;
    }
}

// Stores the second value when the index is 0.
void Objf79700::Functionf79720(float a_value, std::uint16_t a_index)
{
    if (a_index == 0) {
        unk44 = a_value;
    }
}
