// Source exposure: mixed (names and code from the sibling decompilation momusdigital/f4_decomp; merged units of this project; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed and from the merged unmapped/support/Obj11b5370_11b5370.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_0_f2.cpp:164
// Adapted bodies: HermiteSegment_11da7e0::Function11b6510, from the merged unmapped/support/Obj11b5370_11b5370.cpp and from CubicPath::evaluate in the sibling file above (CC0-1.0)
// test, context, start, parameter, point, distance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// segment, stepCount, kMaxSteps_11daaf0: GUESS(low); names chosen here
// a_time, a_result: GUESS(low); as in the merged unmapped/support/Obj11b5370_11b5370.h
// Function11daaf0: GUESS(low); as in the merged unmapped/support/FreeFunction_11da7e0.h
// HermiteSegment_11da7e0, CurveTest_11da7e0, Function11b6510: from unmapped/support/FreeFunction_11da7e0.h, labelled there
// NiPoint3: from unmapped/support/NiPoint3_11ec460.h, labelled there
#pragma once

#include <cfloat>
#include <cstdint>

#include "unmapped/support/FreeFunction_11da7e0.h"

// The most steps in which one curve piece is searched.
constexpr std::uint32_t kMaxSteps_11daaf0 = 1000;

// Gives the point of the piece at a parameter. It has its own body at 0x11b6510, which the search calls for its first
// point; the merged Obj11b5370::Function11b6510 is the same function on another view of the piece.
inline void HermiteSegment_11da7e0::Function11b6510(float a_time, NiPoint3& a_result) const
{
    a_result = ((cubic * a_time + quadratic) * a_time + linear) * a_time;

    // A piece with a horizontal length does not use the cubic for its height: the height rises evenly with the share of the
    // horizontal displacement that the point has covered.
    if (inversePlanarLengthSquared != FLT_MAX) {
        a_result.z = (a_result.x * displacement.x + a_result.y * displacement.y) * displacement.z * inversePlanarLengthSquared;
    }
    a_result += origin;
}

// Walks a curve piece from a starting parameter in equal steps and gives the parameter, point and distance of the best hit
// of the test. Without a hit the parameter is -1, the point is the start of the piece and the distance is FLT_MAX.
// The merged skyrim_shared/pathfinding/BSPathingSpline_11b5420.h has a view of the piece's class under the name
// BSPathingSpline; the type here is the one with which the merged caller at 0x11da7e0 declares this function.
void Function11daaf0(const HermiteSegment_11da7e0* segment, CurveTest_11da7e0 test, void* context, float start,
                     std::uint32_t stepCount, float& parameter, NiPoint3& point, float& distance);  // compared: 0x11daaf0
