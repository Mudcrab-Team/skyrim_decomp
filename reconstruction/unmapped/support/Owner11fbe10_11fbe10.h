// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nimain/NiPoint3_edbd10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Owner11fbe10, Point2_11fbe10, Function11fbe10, a_center, a_radius, a_point, a_first, a_second, a_x, a_y: GUESS(low) STANDIN; only what the code uses is declared
// SqrLength, Point2_11fbe10::x, Point2_11fbe10::y: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as NiPoint2 has them in the file named in the .cpp
// NiPoint3, z: from gamebryo/nimain/NiPoint3_edbd10.h, labelled there
// inverse, root, v0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cmath>

#include "../../gamebryo/nimain/NiPoint3_edbd10.h"

// A point in the XY plane.
struct Point2_11fbe10
{
    // Sets both components.
    Point2_11fbe10(float a_x, float a_y) : x(a_x), y(a_y) {}

    // Returns the squared length.
    float SqrLength() const { return x * x + y * y; }

    float x;  // 00
    float y;  // 04
};

class Owner11fbe10
{
public:
    static bool Function11fbe10(const NiPoint3& a_center, float a_radius, const NiPoint3& a_point, NiPoint3& a_first,
                                NiPoint3& a_second);  // compared: 0x11fbe10
};
