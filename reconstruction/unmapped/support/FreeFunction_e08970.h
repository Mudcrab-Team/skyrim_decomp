// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; leaves/ItemQueries.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_f_o2.cpp:9
// Adapted bodies: ClosestPointOnRectangle_e08970, from src/f4staging/f4blk_1422f0000_f_o2.cpp (0x1422ff0a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// ClosestPointOnRectangle_e08970, Rect_e08970, x1, y1, x2, y2, Region, Left, Middle, Right, Top, Center, Bottom, r, p, a_x, a_y, Point_e08970, topLeft, topRight, bottomLeft, bottomRight, left, top, right, bottom, region, t: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// ItemQueries, ItemQueryData, Point2D, ProjectPoint_e07530, x, y: from leaves/ItemQueries.h, labelled there
#pragma once

#include <cfloat>
#include <cstdint>

#include "../../leaves/ItemQueries.h"

// A point on the plane: main's Point2D with a constructor.
struct Point_e08970 : ItemQueryData::Point2D
{
    // Sets both coordinates.
    Point_e08970(float a_x, float a_y)
    {
        x = a_x;
        y = a_y;
    }
};

// A rectangle given by two opposite corners.
struct Rect_e08970
{
    float x1;  // 00
    float y1;  // 04
    float x2;  // 08
    float y2;  // 0C
};

// Places p left of, between or right of the sides and above, between or below them, and returns that corner or the point of that side
// at the parameter ProjectPoint_e07530 gives for p; the unreachable default returns FLT_MAX twice.
Point_e08970 ClosestPointOnRectangle_e08970(const Rect_e08970& r, const Point_e08970& p);
