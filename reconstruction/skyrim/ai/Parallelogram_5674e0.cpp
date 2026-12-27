// Source exposure: mixed (the pinned image listing; names and declarations from the sibling decompilation; declarations of leaves/StaticSingleton.h, skyrim/ai/Sphere_566800.h, skyrim/ai/SweptShape_56b580.h, unmapped/support/FreeFunction_526f60.h, unmapped/support/FreeFunction_565570.h, labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; adapted bodies: SegmentDistanceSquared_5656d0, ClampFraction.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_f2.cpp:449
// Adapted bodies: SegmentDistanceSquared_5656d0, ClampFraction from src/f4staging/f4blk_1408c0000_5_f2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/dynamics/inertia/hkpinertiatensorcomputer.cpp:2431 resembles Square (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00640000_o2.cpp:10365 resembles Square (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1408ade60.cpp:586 resembles Square (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x5674e0 CombatMathUtilities::UnitTest
// CI hash: 0x5674e0 ?UnitTest@CombatMathUtilities@@YAXXZ
// 0x5655d0 CombatMathUtilities::CalculateDistanceSquared
// CI hash: 0x5655d0 ?CalculateDistanceSquared@CombatMathUtilities@@YAMAEBVLineSegment@1@AEBVNiPoint3@@@Z
// Single_1ea850: from leaves/StaticSingleton.h, labelled there
// QGenerator, RandomFloat, Square, kUintToUnit, kExtent, kMinRadius, kMaxRadius, kTestCount, kStepCount, kStepDivisor: GUESS(low)
// COMBAT_TEST_ANSWER, COMBAT_TEST_ASSERT, COMBAT_TEST_CHECKS, a_name, a_test, a_condition, direct, general, checked, asGiven: GUESS(low)
// ClampFraction, offset, uv, determinant, uw, vw, s, t, separation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_capsule, a_capsule1, a_capsule2, a_max, a_min, a_point1, a_point2, a_shape1, a_shape2, a_side, a_sphere, a_sphere1, a_sphere2, a_swept, a_value, a_vector: GUESS(low)
// coneRadius1, coneRadius2, coneVector, distance, length1, length2, nearest1, nearest2, projection, radius1, radius2, s_generator, step, test, translation, value, vector1, vector2: GUESS(low) STANDIN; placeholder names
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "Parallelogram_5674e0.h"
#include "../../leaves/StaticSingleton.h"

// The answers of the self test and the comparison of them. The game asks every test and drops the answers, as a
// release build drops an assertion; a build with COMBAT_TEST_CHECKS keeps them and compares them.
// guess: the original compared the answers of the tests by assertions.
#ifdef COMBAT_TEST_CHECKS
#include <cassert>
#define COMBAT_TEST_ANSWER(a_name, a_test) const bool a_name = (a_test)
#define COMBAT_TEST_ASSERT(a_condition) assert(a_condition)
#else
#define COMBAT_TEST_ANSWER(a_name, a_test) static_cast<void>(a_test)
#define COMBAT_TEST_ASSERT(a_condition) static_cast<void>(0)
#endif

namespace
{
// Limits a segment parameter to the range 0 to 1.
inline float ClampFraction(float a_value)
{
    if (a_value > 1.0f) {
        return 1.0f;
    }
    if (a_value < 0.0f) {
        return 0.0f;
    }
    return a_value;
}
}

// The squared distance of the nearest points of two segments. The merged unit of 0x5656d0 has this function over a
// segment type of its own, and it is counted there; this one takes the segment that the combat shapes return, which the
// intersection tests below work with.
inline float SegmentDistanceSquared_5656d0(const CombatMathUtilities::LineSegment& a_segment1, const CombatMathUtilities::LineSegment& a_segment2)
{
    const NiPoint3 offset = a_segment1.QStart() - a_segment2.QStart();
    const float length1 = a_segment1.QSquaredLength();
    const float length2 = a_segment2.QSquaredLength();
    const float uv = a_segment1.QVector().Dot(a_segment2.QVector());
    const float determinant = length1 * length2 - uv * uv;
    const float uw = a_segment1.QVector().Dot(offset);
    const float vw = a_segment2.QVector().Dot(offset);
    float s = 0.0f;
    if (determinant > 1.0e-4f) {
        s = ClampFraction((uv * vw - length2 * uw) / determinant);
    }
    float t = s * uv + vw;
    if (t < 0.0f) {
        t = 0.0f;
        s = ClampFraction(-uw / length1);
    } else if (t > length2) {
        t = 1.0f;
        s = ClampFraction((uv - uw) / length1);
    } else {
        t /= length2;
    }
    const NiPoint3 nearest1 = a_segment1.QStart() + a_segment1.QVector() * s;
    const NiPoint3 nearest2 = a_segment2.QStart() + a_segment2.QVector() * t;
    NiPoint3 separation = nearest1 - nearest2;
    return separation.Dot(separation);
}

namespace CombatMathUtilities
{
namespace
{
    constexpr float         kExtent = 100.0f;          // every coordinate lies within this distance of the origin
    constexpr float         kMinRadius = 1.0f;         // smallest random radius (a cone's first radius starts at 0)
    constexpr float         kMaxRadius = 50.0f;        // largest random radius
    constexpr std::uint32_t kTestCount = 1000000;      // random scenes tried
    constexpr std::uint32_t kStepCount = 1001;         // samples along a swept path, both ends included
    constexpr float         kStepDivisor = 1000.0f;    // intervals between those samples
}

// The generator of the random scenes, built on first use.
inline Single_1ea850* QGenerator()
{
    static Single_1ea850 s_generator;
    return &s_generator;
}

// A random value between the two bounds.
inline float RandomFloat(float a_min, float a_max)
{
    constexpr float kUintToUnit = 2.3283064365386963e-10f;  // 1 / 2^32
    const std::uint32_t value = NextBelowce44e0(QGenerator(), 0xFFFFFFFF);
    return static_cast<float>(value) * ((a_max - a_min) * kUintToUnit) + a_min;
}

// The square of a value.
inline float Square(float a_value) { return a_value * a_value; }

// The squared distance of two points.
inline float CalculateDistanceSquared(const NiPoint3& a_point1, const NiPoint3& a_point2)
{
    const NiPoint3 distance = a_point1 - a_point2;
    return distance.Dot(distance);
}

// 0x5655d0
// The squared distance from a point to a segment: to an end when the point lies beyond it, else to the line.
// Another unit of main declares this address under a name of its own, over float pointers.
float CalculateDistanceSquared(const LineSegment& a_segment, const NiPoint3& a_point)
{
    const NiPoint3 offset = a_point - a_segment.QStart();
    const float projection = offset.Dot(a_segment.QVector());
    if (projection >= 0.0f) {
        if (projection > a_segment.QSquaredLength()) {
            return CalculateDistanceSquared(a_segment.QEnd(), a_point);
        }
        return offset.Dot(offset) - projection * projection / a_segment.QSquaredLength();
    }
    return CalculateDistanceSquared(a_segment.QStart(), a_point);
}

// The general test: the handler of the two type words decides.
inline bool CalculateIntersection(const Shape& a_shape1, const Shape& a_shape2)
{
    return g_dispatch3204990[a_shape1.QType()][a_shape2.QType()](a_shape1.QTag(), a_shape2.QTag());
}

// Two spheres overlap when their centres are closer than the sum of the radii.
inline bool CalculateIntersection(const Sphere& a_sphere1, const Sphere& a_sphere2)
{
    return CalculateDistanceSquared(a_sphere1.QCenter(), a_sphere2.QCenter()) < Square(a_sphere1.QRadius() + a_sphere2.QRadius());
}

// A capsule and a sphere: the centre against the capsule's segment.
inline bool CalculateIntersection(const Capsule& a_capsule, const Sphere& a_sphere)
{
    return CalculateDistanceSquared(a_capsule.QSegment(), a_sphere.QCenter()) < Square(a_capsule.QRadius() + a_sphere.QRadius());
}

// Two capsules: segment against segment (0x5656d0).
inline bool CalculateIntersection(const Capsule& a_capsule1, const Capsule& a_capsule2)
{
    return SegmentDistanceSquared_5656d0(a_capsule1.QSegment(), a_capsule2.QSegment()) < Square(a_capsule1.QRadius() + a_capsule2.QRadius());
}

// A moved sphere is the capsule over its path.
inline bool CalculateIntersection(const SweptShape<Sphere>& a_swept, const Sphere& a_sphere)
{
    return CalculateDistanceSquared(LineSegment(a_swept.QShape().QCenter(), a_swept.QTranslation()), a_sphere.QCenter()) < Square(a_swept.QShape().QRadius() + a_sphere.QRadius());
}

// A capsule and a moved sphere: segment against the path of the centre.
inline bool CalculateIntersection(const Capsule& a_capsule, const SweptShape<Sphere>& a_swept)
{
    return SegmentDistanceSquared_5656d0(a_capsule.QSegment(), LineSegment(a_swept.QShape().QCenter(), a_swept.QTranslation())) < Square(a_capsule.QRadius() + a_swept.QShape().QRadius());
}

// A moved capsule sweeps a parallelogram; its distance to the other segment decides.
inline bool CalculateIntersection(const SweptShape<Capsule>& a_swept, const Capsule& a_capsule)
{
    return CalculateDistanceSquared(Parallelogram(a_swept.QShape().QSegment(), a_swept.QTranslation()), a_capsule.QSegment()) < Square(a_swept.QShape().QRadius() + a_capsule.QRadius());
}

// A cone and a sphere: the distance from the centre to the cone against the radius.
inline bool CalculateIntersection(const Cone& a_cone, const Sphere& a_sphere)
{
    return CalculateDistanceSquared(a_cone, a_sphere.QCenter()) < Square(a_sphere.QRadius());
}

// 0x5674e0
// Draws random shapes and puts the same question to the intersection tests in several ways: the direct test of the two
// shape types where there is one, the general test through Shape and, for most pairs, the slow check. Their answers must
// agree. A moving shape is also walked along its path in steps; the walk looks at some places only, so it ends at its
// first hit and only a hit says what the general test has to answer.
void UnitTest()
{
    for (std::uint32_t test = 0; test < kTestCount; ++test) {
        const NiPoint3 start1(RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent));
        const NiPoint3 start2(RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent));
        const NiPoint3 end1(RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent));
        const NiPoint3 end2(RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent));
        const NiPoint3 from(RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent));
        const NiPoint3 to(RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent));
        const NiPoint3 coneStart(RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent));
        const NiPoint3 coneEnd(RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent), RandomFloat(-kExtent, kExtent));
        const NiPoint3 vector1 = end1 - start1;
        const NiPoint3 vector2 = end2 - start2;
        const NiPoint3 translation = to - from;
        const NiPoint3 coneVector = coneEnd - coneStart;
        const float radius1 = RandomFloat(kMinRadius, kMaxRadius);
        const float radius2 = RandomFloat(kMinRadius, kMaxRadius);
        const float coneRadius1 = RandomFloat(0.0f, kMaxRadius);
        const float coneRadius2 = RandomFloat(kMinRadius, kMaxRadius);

        const Sphere sphere1(start1, radius1);
        const Sphere sphere2(start2, radius2);
        const Capsule capsule1(start1, vector1, radius1);
        const Capsule capsule2(start2, vector2, radius2);
        const Cone cone(coneStart, coneVector, coneRadius1, coneRadius2);
        const SweptShape<Capsule> sweptCapsule(capsule1, translation);

        // Sphere against sphere
        {
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(sphere1), static_cast<const Shape&>(sphere2)));
            COMBAT_TEST_ANSWER(checked, CheckIntersection(sphere1, sphere2));
            COMBAT_TEST_ASSERT(general == checked);
        }

        // Capsule against sphere
        {
            COMBAT_TEST_ANSWER(direct, CalculateIntersection(capsule1, sphere2));
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(capsule1), static_cast<const Shape&>(sphere2)));
            COMBAT_TEST_ANSWER(checked, CheckIntersection(capsule1, sphere2));
            COMBAT_TEST_ASSERT(direct == general && general == checked);
        }

        // Moved sphere against sphere
        {
            COMBAT_TEST_ANSWER(direct, CalculateIntersection(SweptShape<Sphere>(sphere1, vector1), sphere2));
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(SweptShape<Sphere>(sphere1, vector1)), static_cast<const Shape&>(sphere2)));
            COMBAT_TEST_ANSWER(checked, CheckIntersection(SweptShape<Sphere>(sphere1, vector1), sphere2));
            for (std::uint32_t step = 0; step < kStepCount; ++step) {
                if (CalculateIntersection(Sphere(start1 + vector1 / kStepDivisor * static_cast<float>(step), radius1), sphere2)) {
                    COMBAT_TEST_ASSERT(general);
                    break;
                }
            }
            COMBAT_TEST_ASSERT(direct == general && general == checked);
        }

        // Capsule against capsule
        {
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(capsule1), static_cast<const Shape&>(capsule2)));
            COMBAT_TEST_ANSWER(checked, CheckIntersection(capsule1, capsule2));
            COMBAT_TEST_ASSERT(general == checked);
        }

        // Capsule against moved sphere
        {
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(capsule1), static_cast<const Shape&>(SweptShape<Sphere>(sphere2, vector2))));
            COMBAT_TEST_ANSWER(checked, CheckIntersection(capsule1, SweptShape<Sphere>(sphere2, vector2)));
            for (std::uint32_t step = 0; step < kStepCount; ++step) {
                if (CalculateIntersection(capsule1, Sphere(start2 + vector2 / kStepDivisor * static_cast<float>(step), radius2))) {
                    COMBAT_TEST_ASSERT(general);
                    break;
                }
            }
            COMBAT_TEST_ASSERT(general == checked);
        }

        // Moved capsule against capsule
        {
            COMBAT_TEST_ANSWER(direct, CalculateIntersection(sweptCapsule, capsule2));
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(sweptCapsule), static_cast<const Shape&>(capsule2)));
            COMBAT_TEST_ANSWER(checked, CheckIntersection(sweptCapsule, capsule2));
            for (std::uint32_t step = 0; step < kStepCount; ++step) {
                if (CalculateIntersection(Capsule(start1 + translation / kStepDivisor * static_cast<float>(step), vector1, radius1), capsule2)) {
                    COMBAT_TEST_ASSERT(general);
                    break;
                }
            }
            COMBAT_TEST_ASSERT(direct == general && general == checked);
        }

        // Cone against sphere
        {
            COMBAT_TEST_ANSWER(direct, CalculateIntersection(cone, sphere1));
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(cone), static_cast<const Shape&>(sphere1)));
            COMBAT_TEST_ANSWER(checked, CheckIntersection(cone, sphere1));
            COMBAT_TEST_ASSERT(direct == general && general == checked);
        }

        // Cone against capsule, a pair without a direct test
        {
            COMBAT_TEST_ANSWER(asGiven, CalculateIntersection(cone, capsule2));
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(cone), static_cast<const Shape&>(capsule2)));
            for (std::uint32_t step = 0; step < kStepCount; ++step) {
                if (CheckIntersection(cone, Sphere(start2 + vector2 / kStepDivisor * static_cast<float>(step), radius2))) {
                    COMBAT_TEST_ASSERT(general);
                    break;
                }
            }
            COMBAT_TEST_ASSERT(asGiven == general);
        }

        // Moved capsule against cone, a pair without a direct test
        {
            COMBAT_TEST_ANSWER(asGiven, CalculateIntersection(sweptCapsule, cone));
            COMBAT_TEST_ANSWER(general, CalculateIntersection(static_cast<const Shape&>(sweptCapsule), static_cast<const Shape&>(cone)));
            for (std::uint32_t step = 0; step < kStepCount; ++step) {
                if (CheckIntersection(Capsule(start1 + translation / kStepDivisor * static_cast<float>(step), vector1, radius1), cone)) {
                    COMBAT_TEST_ASSERT(general);
                    break;
                }
            }
            COMBAT_TEST_ASSERT(asGiven == general);
        }
    }
}
}
