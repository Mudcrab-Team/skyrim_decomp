// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe325f0 Functione325f0
// Adapted bodies: none.
#include "FreeFunction_e325f0.h"

#include <cmath>

namespace
{
// Rounds to the nearest whole number, halves up.
inline float Round_e325f0(float a_value)
{
    return floorf(a_value + 0.5f);
}
}

// Fills the outline of an underline inside the clip rectangle: one bar, one row of dots or two staggered rows. Dots start on whole pixels.
void Functione325f0(TextPainter_e325f0* a_painter, float a_x, float a_y, float a_thickness, float a_dotWidth, const RectF_e325f0* a_clip, std::int32_t a_length, LineStyle_e325f0 a_style, std::uint32_t a_color, const MatrixF_e325f0* a_toPixels, const MatrixF_e325f0* a_fromPixels)
{
    PointF_e325f0 start = { a_x, a_y };
    start.x = a_clip->left >= start.x ? a_clip->left : (start.x >= a_clip->right ? a_clip->right : a_x);
    start.y = a_clip->top >= start.y ? a_clip->top : (start.y >= a_clip->bottom ? a_clip->bottom : a_y);
    PointF_e325f0 end;
    if (a_style != kThick_e325f0) {
        end = a_clip->Clamp({ a_x + static_cast<float>(a_length), a_y + a_thickness });
    } else {
        end = a_clip->Clamp({ a_x + static_cast<float>(a_length), a_y + a_thickness * 2.0f });
    }
    const float left = start.x;
    float top = start.y;
    const float right = Round_e325f0(end.x);
    const float bottom = Round_e325f0(end.y);

    if (!a_painter->underline) {
        a_painter->underline.TakeOver(new (a_painter) StrokeShape_e325f0);
    }
    a_painter->underline->BeginFill_e07370(a_color);

    const float scale = a_style == kDotted_e325f0 ? 2.0f : 1.0f;
    switch (a_style) {
    case kThin_e325f0:
    case kThick_e325f0:
        a_painter->underline->MoveTo_e070a0(left, top);
        a_painter->underline->LineTo_e07070(right, top);
        a_painter->underline->LineTo_e07070(right, bottom);
        a_painter->underline->LineTo_e07070(left, bottom);
        a_painter->underline->LineTo_e07070(left, top);
        a_painter->underline->EndPath_e06d70();
        break;
    case kDotted_e325f0:
    case kDithered_e325f0: {
        for (float x = left; x < right;) {
            PointF_e325f0 point = { x, bottom };
            PointF_e325f0 pixel;
            a_toPixels->Transform_d03e90(&pixel, point);
            point.x = Round_e325f0(pixel.x);
            point.y = Round_e325f0(pixel.y);
            PointF_e325f0 local;
            a_fromPixels->Transform_d03e90(&local, point);
            const float snapped = Round_e325f0(local.x);
            point.x = snapped;
            point.y = Round_e325f0(local.y);
            a_painter->underline->MoveTo_e070a0(point.x, top);
            a_painter->underline->LineTo_e07070(point.x + scale * a_dotWidth, top);
            a_painter->underline->LineTo_e07070(point.x + scale * a_dotWidth, bottom);
            a_painter->underline->LineTo_e07070(point.x, bottom);
            a_painter->underline->LineTo_e07070(point.x, top);
            a_painter->underline->EndPath_e06d70();
            x = snapped + scale * a_dotWidth * 2.0f;
        }
        break;
    }
    case kDitheredThick_e325f0:
        for (std::int32_t row = 0; row < 2; ++row) {
            for (float x = left + static_cast<float>(row) * a_dotWidth; x < right;) {
                PointF_e325f0 point = { x, top };
                PointF_e325f0 pixel;
                a_toPixels->Transform_d03e90(&pixel, point);
                point.x = Round_e325f0(pixel.x);
                point.y = Round_e325f0(pixel.y);
                PointF_e325f0 local;
                a_fromPixels->Transform_d03e90(&local, point);
                const float snapped = Round_e325f0(local.x);
                point.x = snapped;
                point.y = Round_e325f0(local.y);
                a_painter->underline->MoveTo_e070a0(point.x, point.y);
                a_painter->underline->LineTo_e07070(point.x + a_dotWidth, point.y);
                a_painter->underline->LineTo_e07070(point.x + a_dotWidth, point.y + a_thickness);
                a_painter->underline->LineTo_e07070(point.x, point.y + a_thickness);
                a_painter->underline->LineTo_e07070(point.x, point.y);
                a_painter->underline->EndPath_e06d70();
                x = snapped + a_dotWidth * 2.0f;
            }
            top += a_thickness;
        }
        break;
    }
}
