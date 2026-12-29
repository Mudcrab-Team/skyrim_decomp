// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, the sibling symbol map and sibling names through the included headers).
// Code origin: the helpers are adapted from the cited siblings and checked against the pinned image listing; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Validate from the second cited sibling, also in the merged unmapped/support/TESRegionPointList_25ab40.cpp, with another loop; SegmentIntersects from the third; GetMinX, GetMaxX, GetMinY and GetMaxY from the class above the first one (all CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_7_f2.cpp:417 (IntersectsRect and the class above it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_o2.cpp:10 (Validate)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_o2.cpp:244 (SegmentIntersects)
// pNode1, pNode2, pNode3, pNode4, bDone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unmapped/support/TESRegionPointList_25ab40.cpp
// node, next, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// stored, a_x, a_y, a_point, SetPoint: GUESS(low)
// TESRegionPointList, TESRegionPoint, Validate, SegmentIntersects, LineSegmentsIntersect, abMinPointsTest, a_start, a_end: from TESRegionPointList_25a0e0.h, labelled there
#pragma once

#include <cfloat>

#include "TESRegionPointList_25a0e0.h"

// Moves a point.
inline void SetPoint(TESRegionPoint& a_point, float a_x, float a_y)
{
    a_point.point.x = a_x;
    a_point.point.y = a_y;
}

// Tells whether the points make an outline: at least three of them when that is asked for, and no two edges that cross.
inline bool TESRegionPointList::Validate(bool abMinPointsTest) const
{
    if (abMinPointsTest && iCount < 3) {
        return false;
    }
    if (iCount >= 4) {
        // One edge runs from pNode1 to pNode2; the edges behind it, from pNode3 to pNode4, are held against it.
        const BSSimpleList* pNode1 = this;
        const BSSimpleList* pNode2 = m_pkNext;
        const BSSimpleList* pNode3 = pNode2->m_pkNext;
        // NOTE: original looks twice whether an edge is left, though pNode3 is the node behind pNode2 already. The copy of this
        // function at 0x25ab40 agrees with this loop too; with a single test the function here does not come out the same.
        while (pNode2->m_pkNext) {
            if (pNode3) {
                const BSSimpleList* pNode4 = pNode3->m_pkNext;
                bool                bDone = false;
                do {
                    if (!pNode4) {
                        // The last point is joined to the first one, but that edge touches the first edge.
                        if (pNode1 != this) {
                            pNode4 = this;
                            bDone = true;
                        } else {
                            bDone = true;
                        }
                    }
                    if (pNode1 && pNode3 && pNode4) {
                        if (TESRegionPoint::LineSegmentsIntersect(pNode1->m_item, pNode2->m_item, pNode3->m_item, pNode4->m_item)) {
                            return false;
                        }
                    }
                    pNode3 = pNode4;
                    if (pNode4) {
                        pNode4 = pNode4->m_pkNext;
                    }
                } while (!bDone);
            }
            pNode1 = pNode2;
            pNode2 = pNode2->m_pkNext;
            pNode3 = pNode2->m_pkNext;
        }
    }
    return true;
}

// Tells whether a line segment crosses an edge of the outline.
inline bool TESRegionPointList::SegmentIntersects(const TESRegionPoint* a_start, const TESRegionPoint* a_end) const
{
    if (!a_start || !a_end || iCount < 3) {
        return false;
    }
    const BSSimpleList* node = this;
    do {
        // The last point is joined to the first one.
        const BSSimpleList* next = node->m_pkNext;
        if (!next) {
            next = this;
        }
        if (TESRegionPoint::LineSegmentsIntersect(a_start, a_end, node->m_item, next->m_item)) {
            return true;
        }
        node = next;
    } while (node != this);
    return false;
}

// The smallest x of the outline.
inline float TESRegionPointList::GetMinX() const
{
    const BSSimpleList* node = this;
    float               result = FLT_MAX;
    const float         stored = minimums.x;
    if (stored < FLT_MAX) {
        return stored;
    }
    while (node && node->m_item) {
        result = result < node->m_item->point.x ? result : node->m_item->point.x;
        node = node->m_pkNext;
    }
    return result;
}

// The largest x of the outline.
inline float TESRegionPointList::GetMaxX() const
{
    const BSSimpleList* node = this;
    float               result = -FLT_MAX;
    const float         stored = maximums.x;
    if (stored > -FLT_MAX) {
        return stored;
    }
    while (node && node->m_item) {
        result = result > node->m_item->point.x ? result : node->m_item->point.x;
        node = node->m_pkNext;
    }
    return result;
}

// The smallest y of the outline.
inline float TESRegionPointList::GetMinY() const
{
    const BSSimpleList* node = this;
    float               result = FLT_MAX;
    const float         stored = minimums.y;
    if (stored < FLT_MAX) {
        return stored;
    }
    while (node && node->m_item) {
        result = result < node->m_item->point.y ? result : node->m_item->point.y;
        node = node->m_pkNext;
    }
    return result;
}

// The largest y of the outline.
inline float TESRegionPointList::GetMaxY() const
{
    const BSSimpleList* node = this;
    float               result = -FLT_MAX;
    const float         stored = maximums.y;
    if (stored > -FLT_MAX) {
        return stored;
    }
    while (node && node->m_item) {
        result = result > node->m_item->point.y ? result : node->m_item->point.y;
        node = node->m_pkNext;
    }
    return result;
}
