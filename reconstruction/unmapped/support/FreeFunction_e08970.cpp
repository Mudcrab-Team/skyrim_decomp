// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; leaves/ItemQueries.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe08970 ClosestPointOnRectangle_e08970
// CI hash: 0xe08970 ?ClosestPointOnRectangle_e08970@@YA?AUPoint_e08970@@AEBURect_e08970@@AEBU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_f_o2.cpp:9
// Adapted bodies: ClosestPointOnRectangle_e08970, from src/f4staging/f4blk_1422f0000_f_o2.cpp (0x1422ff0a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e08970.h"

// Places p left of, between or right of the sides and above, between or below them, and returns that corner or the point of that side
// at the parameter ProjectPoint_e07530 gives for p; the unreachable default returns FLT_MAX twice.
Point_e08970 ClosestPointOnRectangle_e08970(const Rect_e08970& r, const Point_e08970& p)
{
    const Point_e08970 topLeft(r.x1, r.y1);
    const Point_e08970 topRight(r.x2, r.y1);
    const Point_e08970 bottomLeft(r.x1, r.y2);
    const Point_e08970 bottomRight(r.x2, r.y2);
    const float left = r.x1;
    const float top = r.y1;
    const float right = r.x2;
    const float bottom = r.y2;
    enum Region
    {
        Left = 0,
        Middle = 1,
        Right = 2,
        Top = 0,
        Center = 0x10,
        Bottom = 0x20
    };
    std::uint32_t region;
    if (left >= p.x) {
        region = Left;
    } else if (p.x >= right) {
        region = Right;
    } else {
        region = Middle;
    }
    if (top >= p.y) {
        region |= Top;
    } else if (p.y >= bottom) {
        region |= Bottom;
    } else {
        region |= Center;
    }
    // RULE-EXCEPTION: R38, each point on a side is from + (to - from) * t, also for the coordinate that both ends share; the
    // function does not match when that zero term is left out.
    switch (region) {
    case Left | Top:
        return Point_e08970(left, top);
    case Left | Center: {
        const float t = ItemQueries::ProjectPoint_e07530(&topLeft, &bottomLeft, &p);
        return Point_e08970((left - left) * t + left, (bottom - top) * t + top);
    }
    case Left | Bottom:
        return Point_e08970(left, bottom);
    case Middle | Top: {
        const float t = ItemQueries::ProjectPoint_e07530(&topLeft, &topRight, &p);
        return Point_e08970((right - left) * t + left, (top - top) * t + top);
    }
    // NOTE: original a point between both pairs of sides is projected on the bottom side.
    case Middle | Center:
    case Middle | Bottom: {
        const float t = ItemQueries::ProjectPoint_e07530(&bottomLeft, &bottomRight, &p);
        return Point_e08970((right - left) * t + left, (bottom - bottom) * t + bottom);
    }
    case Right | Top:
        return Point_e08970(right, top);
    case Right | Center: {
        const float t = ItemQueries::ProjectPoint_e07530(&topRight, &bottomRight, &p);
        return Point_e08970((right - right) * t + right, (bottom - top) * t + top);
    }
    case Right | Bottom:
        return Point_e08970(right, bottom);
    default:
        return Point_e08970(FLT_MAX, FLT_MAX);
    }
}
