// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the heap comes from bsscaleform/GMemoryHeap_3275ae0.h.
// GMemoryHeap, AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through the included header
// Functione325f0, TextPainter_e325f0, unk00, underline, StrokeShape_e325f0, refCount, unk10, ShapeRef_e325f0, TakeOver, shape, LineStyle_e325f0, kThin_e325f0, kThick_e325f0, kDotted_e325f0, kDithered_e325f0, kDitheredThick_e325f0, RectF_e325f0, Clamp, clamped, left, top, right, bottom, PointF_e325f0, x, y, MatrixF_e325f0, rows, Transform_d03e90, Release_cf3270, BeginFill_e07370, MoveTo_e070a0, LineTo_e07070, EndPath_e06d70, kShapeStat_e325f0, GAllocInfo, statId, g_globalHeap3275ae0, a_painter, a_x, a_y, a_thickness, a_dotWidth, a_clip, a_length, a_style, a_color, a_toPixels, a_fromPixels, a_point, a_result, a_shape, a_size, a_owner, info, Round_e325f0, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap_3275ae0.h"

// A position in text units or in pixels.
struct PointF_e325f0
{
    float x;  // 00
    float y;  // 04
};

// Scales, turns and moves points.
struct MatrixF_e325f0
{
    void Transform_d03e90(PointF_e325f0* a_result, const PointF_e325f0& a_point) const;  // callee at 0xd03e90

    float rows[2][3];  // 00
};

// The rectangle that the underline may not leave.
struct RectF_e325f0
{
    // Moves a point to the nearest one inside the rectangle.
    PointF_e325f0 Clamp(const PointF_e325f0& a_point) const
    {
        PointF_e325f0 clamped;
        clamped.x = left >= a_point.x ? left : (a_point.x >= right ? right : a_point.x);
        clamped.y = top >= a_point.y ? top : (a_point.y >= bottom ? bottom : a_point.y);
        return clamped;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// What the heap counts the outline under.
constexpr std::uint32_t kShapeStat_e325f0 = 0x142;

// The filled outline that an underline is built from.
class StrokeShape_e325f0
{
public:
    StrokeShape_e325f0();  // callee at 0xe06900
    virtual ~StrokeShape_e325f0();

    // noexcept: the caller tests the block for null before it runs the constructor.
    static void* operator new(std::size_t a_size, const void* a_owner) noexcept
    {
        GAllocInfo info;
        info.statId = kShapeStat_e325f0;
        return g_globalHeap3275ae0->AllocAutoHeap(a_owner, a_size, &info);
    }

    void Release_cf3270();                        // callee at 0xcf3270
    void BeginFill_e07370(std::uint32_t a_color);  // callee at 0xe07370
    void MoveTo_e070a0(float a_x, float a_y);      // callee at 0xe070a0
    void LineTo_e07070(float a_x, float a_y);      // callee at 0xe07070
    void EndPath_e06d70();                        // callee at 0xe06d70

    std::int32_t  refCount;   // 08
    std::uint64_t unk10[22];  // 10
};
static_assert(sizeof(StrokeShape_e325f0) == 0xC0, "StrokeShape_e325f0 size");

// Owns one reference to the outline.
class ShapeRef_e325f0
{
public:
    void TakeOver(StrokeShape_e325f0* a_shape)
    {
        if (shape) {
            shape->Release_cf3270();
        }
        shape = a_shape;
    }
    StrokeShape_e325f0* operator->() const { return shape; }
    explicit operator bool() const { return shape != nullptr; }

private:
    StrokeShape_e325f0* shape;  // 00
};

// The object that draws the text. Partial view.
struct TextPainter_e325f0
{
    std::uint64_t   unk00[32];  // 00
    ShapeRef_e325f0 underline;  // 100
};
static_assert(offsetof(TextPainter_e325f0, underline) == 0x100, "TextPainter_e325f0 underline offset");

// How the underline looks.
enum LineStyle_e325f0 : std::int32_t
{
    kThin_e325f0 = 1,
    kThick_e325f0 = 2,
    kDotted_e325f0 = 3,
    kDithered_e325f0 = 4,
    kDitheredThick_e325f0 = 5
};

void Functione325f0(TextPainter_e325f0* a_painter, float a_x, float a_y, float a_thickness, float a_dotWidth, const RectF_e325f0* a_clip, std::int32_t a_length, LineStyle_e325f0 a_style, std::uint32_t a_color, const MatrixF_e325f0* a_toPixels, const MatrixF_e325f0* a_fromPixels);  // compared: 0xe325f0
