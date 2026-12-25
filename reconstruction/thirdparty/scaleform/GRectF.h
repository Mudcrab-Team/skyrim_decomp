// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the rectangle and the point of the Scaleform units in this folder
// GRectF, SetRect, left, top, right, bottom, GPointF, x, y: GUESS(low)
#pragma once

// A rectangle, in most places in twips.
class GRectF
{
public:
    GRectF() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}

    void SetRect(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(GRectF) == 0x10, "GRectF size");

class GPointF
{
public:
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(GPointF) == 0x8, "GPointF size");
