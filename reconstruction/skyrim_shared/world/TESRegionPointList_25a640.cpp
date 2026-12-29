// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, the sibling symbol map and sibling names through the included headers).
// Code origin: adapted from the cited sibling and checked against the pinned image listing; names as labelled below and in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_7_f2.cpp:417 (IntersectsRect)
// Adapted bodies: TESRegionPointList::IntersectsRect, from the cited line (CC0-1.0); the header names those of its helpers
// 0x25a640 TESRegionPointList::IntersectsRect
// IntersectsRect, aRectMin, aRectMax, intersects, test1, test2, xMin, xMax, yMin, yMax, left, bottom, right, top: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kInset: GUESS(low)
#include "TESRegionPointList_25a640.h"

namespace
{
    // The right and the top side of a rectangle are looked at this far inside it.
    constexpr float kInset = 0.001f;
}

// Tells whether the outline and a rectangle share ground: the outline lies in the rectangle, the middle of the rectangle
// lies in the outline, or a side of the rectangle crosses an edge. An outline that is not valid meets nothing.
bool TESRegionPointList::IntersectsRect(const NiPoint2& aRectMin, const NiPoint2& aRectMax) const
{
    bool intersects = false;
    if (Validate(true)) {
        TESRegionPoint test1;
        TESRegionPoint test2;

        // NOTE: original; the limits of the outline lose their fraction here.
        const int   xMin = static_cast<int>(GetMinX());
        const int   xMax = static_cast<int>(GetMaxX());
        const int   yMin = static_cast<int>(GetMinY());
        const int   yMax = static_cast<int>(GetMaxY());
        const float left = aRectMin.x;
        const float bottom = aRectMin.y;
        const float right = aRectMax.x;
        const float top = aRectMax.y;
        if (xMin >= left && xMax < right && yMin >= bottom && yMax < top) {
            intersects = true;
        } else {
            SetPoint(test1, (left + right) * 0.5f, (bottom + top) * 0.5f);
            if (IsInsideRegion(&test1)) {
                intersects = true;
            } else {
                // The bottom side.
                SetPoint(test1, left, bottom);
                SetPoint(test2, right - kInset, bottom);
                if (SegmentIntersects(&test1, &test2)) {
                    intersects = true;
                } else {
                    // The left side.
                    SetPoint(test1, left, bottom);
                    SetPoint(test2, left, top - kInset);
                    if (SegmentIntersects(&test1, &test2)) {
                        intersects = true;
                    } else {
                        // The right side.
                        SetPoint(test1, right - kInset, bottom);
                        SetPoint(test2, right - kInset, top - kInset);
                        if (SegmentIntersects(&test1, &test2)) {
                            intersects = true;
                        } else {
                            // The top side.
                            SetPoint(test1, left, top - kInset);
                            SetPoint(test2, right - kInset, top - kInset);
                            if (SegmentIntersects(&test1, &test2)) {
                                intersects = true;
                            }
                        }
                    }
                }
            }
        }
    }
    return intersects;
}
