// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c700, a_other, a_first, a_second, unk00, unk04, Add: GUESS(low) STANDIN; original owner is unknown
#pragma once

class Obj12c700
{
public:
    Obj12c700& operator+=(const Obj12c700& a_other);

    // Adds one value to each member.
    void Add(float a_first, float a_second)
    {
        unk00 += a_first;
        unk04 += a_second;
    }

    float unk00;  // 00
    float unk04;  // 04
};
