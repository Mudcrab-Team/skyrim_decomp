// Source exposure: mixed (the pinned image listing; names and declarations from the sibling decompilation; declarations of skyrim/ai/Sphere_566800.h, skyrim/ai/SweptShape_56b580.h, unmapped/support/FreeFunction_526f60.h, unmapped/support/FreeFunction_565570.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; adapted bodies: SegmentDistanceSquared_5656d0, ClampFraction.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_f2.cpp:449
// Adapted bodies: SegmentDistanceSquared_5656d0, ClampFraction from src/f4staging/f4blk_1408c0000_5_f2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/dynamics/inertia/hkpinertiatensorcomputer.cpp:2431 resembles Square (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00640000_o2.cpp:10365 resembles Square (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1408ade60.cpp:586 resembles Square (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x5674e0 CombatMathUtilities::UnitTest
// 0x5655d0 CombatMathUtilities::CalculateDistanceSquared
// UnitTest: SYMBOLS(fo4-pdb)
// CombatMathUtilities, CalculateIntersection: from skyrim/ai/Sphere_566800.h, labelled there
// CheckIntersection: from skyrim/ai/SweptShape_56b580.h, labelled there
// SegmentDistanceSquared_5656d0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CalculateDistanceSquared, Parallelogram, Side, Vector, a_segment, a_segment1, a_segment2, a_point, a_parallelogram, a_cone: GUESS(low)
// a_capsule, a_capsule1, a_capsule2, a_max, a_min, a_point1, a_point2, a_shape1, a_shape2, a_side, a_sphere, a_sphere1, a_sphere2, a_swept, a_value, a_vector: GUESS(low)
// QCenter, QRadius, Sphere, NextBelowce44e0, g_dispatch3204990, Shape, LineSegment, Capsule, Cone, SweptShape, NiPoint3, Dot, QStart, QEnd, QVector, QSquaredLength, QSegment, QShape, QTag, QTranslation, QType: from skyrim/ai/Sphere_566800.h, unmapped/support/FreeFunction_526f60.h, unmapped/support/FreeFunction_565570.h, skyrim/ai/SweptShape_56b580.h, labelled there
// start1, start2, end1, end2, from, to, coneStart, coneEnd, sphere1, sphere2, capsule1, capsule2, cone, sweptCapsule: GUESS(low)
// Shape1, Shape2: GUESS(low)
#pragma once

#include "Sphere_566800.h"
#include "SweptShape_56b580.h"
#include "../../unmapped/support/FreeFunction_526f60.h"
#include "../../unmapped/support/FreeFunction_565570.h"

namespace CombatMathUtilities
{
// A segment moved along a vector.
class Parallelogram
{
public:
    // The segment and the vector it moves along.
    Parallelogram(const LineSegment& a_side, const NiPoint3& a_vector) : Side(a_side), Vector(a_vector) {}

private:
    LineSegment Side;    // 00
    NiPoint3    Vector;  // 1C
};
static_assert(sizeof(Parallelogram) == 0x28, "Parallelogram size");

float CalculateDistanceSquared(const LineSegment& a_segment, const NiPoint3& a_point);
// callee at 0x5658f0, declared only
float CalculateDistanceSquared(const Parallelogram& a_parallelogram, const LineSegment& a_segment);
// callee at 0x566020, declared only
float CalculateDistanceSquared(const Cone& a_cone, const NiPoint3& a_point);

template <class Shape1, class Shape2>
bool CheckIntersection(const Shape1& a_shape1, const Shape2& a_shape2);

void UnitTest();
}
