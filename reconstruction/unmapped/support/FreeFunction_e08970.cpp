// Source exposure: mixed (the pinned image listing; sibling code); declarations of leaves/ItemQueries.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body named below; offsets and callees from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_f_o2.cpp:9
// 0xe08970 ClosestPointOnRectangle
// CI hash: 0xe08970 ?ClosestPointOnRectangle@@YA?AUCorner_e08970@@AEBURectF_e08970@@AEBUPoint2D@ItemQueryData@@@Z
// Labels: in the header of this unit.
// Adapted bodies: ClosestPointOnRectangle, from src/f4staging/f4blk_1422f0000_f_o2.cpp (0x1422ff0a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e08970.h"

#include <cfloat>

// Puts a point that lies outside the rectangle onto the nearest edge or corner of it.
Corner_e08970 ClosestPointOnRectangle(const RectF_e08970& rect, const ItemQueryData::Point2D& point)
{
    const Corner_e08970 topLeft(rect.left, rect.top);
    const Corner_e08970 topRight(rect.right, rect.top);
    const Corner_e08970 bottomLeft(rect.left, rect.bottom);
    const Corner_e08970 bottomRight(rect.right, rect.bottom);
    const float left = rect.left;
    const float top = rect.top;
    const float right = rect.right;
    const float bottom = rect.bottom;

    switch (rect.RegionOf(point)) {
    case RectF_e08970::Left | RectF_e08970::Top:
        return Corner_e08970(left, top);
    case RectF_e08970::Left | RectF_e08970::Center: {
        const float t = ItemQueries::ProjectPoint_e07530(&topLeft, &bottomLeft, &point);
        return PointOnEdge_e08970(left, top, left, bottom, t);
    }
    case RectF_e08970::Left | RectF_e08970::Bottom:
        return Corner_e08970(left, bottom);
    case RectF_e08970::Middle | RectF_e08970::Top: {
        const float t = ItemQueries::ProjectPoint_e07530(&topLeft, &topRight, &point);
        return PointOnEdge_e08970(left, top, right, top, t);
    }
    // A point inside is treated like one below the rectangle.
    case RectF_e08970::Middle | RectF_e08970::Center:
    case RectF_e08970::Middle | RectF_e08970::Bottom: {
        const float t = ItemQueries::ProjectPoint_e07530(&bottomLeft, &bottomRight, &point);
        return PointOnEdge_e08970(left, bottom, right, bottom, t);
    }
    case RectF_e08970::Right | RectF_e08970::Top:
        return Corner_e08970(right, top);
    case RectF_e08970::Right | RectF_e08970::Center: {
        const float t = ItemQueries::ProjectPoint_e07530(&topRight, &bottomRight, &point);
        return PointOnEdge_e08970(right, top, right, bottom, t);
    }
    case RectF_e08970::Right | RectF_e08970::Bottom:
        return Corner_e08970(right, bottom);
    }
    // The cases name all nine regions, but a region is a plain number, and a function with a result has to end with one:
    // a point far away from every rectangle.
    return Corner_e08970(FLT_MAX, FLT_MAX);
}
