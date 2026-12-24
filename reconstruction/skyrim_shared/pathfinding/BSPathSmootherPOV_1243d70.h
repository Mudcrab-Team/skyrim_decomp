// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FindArcMidPoint, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_o2.cpp:503
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14252c410.cpp:105 resembles AngleSinCos::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14252c410.cpp:112 resembles AngleSinCos::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ANGLE_DIRECTION, AD_NONE, AD_CCW, AD_CW, AngleSinCos, AngleSinCosArc, AngleSinCosArc::GetAngleLength, Start, End, Dir, fCos, fSin, Sphere, SphereData, eType, BSPathSmootherPOV, BSFastNavmeshEdgeLocation, BSPathSmootherRayCast, SimpleCheckArcAgainstNavMesh, FindArcMidPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Center, fRadius, a_angle, a_cos, a_sin, a_rhs, a_start, a_end, a_direction, a_pov, a_arc, a_startLocation, a_midAngle, a_midLocation, a_sphere, a_location, length, half, both, SinCos: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The library's combined function: the sine in the first lane, the cosine in the second.
__m128 SinCos(float a_angle);  // callee at 0x15a8050

enum ANGLE_DIRECTION : std::int32_t
{
    AD_NONE = -1,
    AD_CCW = 0,
    AD_CW = 1
};

// An angle, kept as its cosine and sine.
struct AngleSinCos
{
    AngleSinCos(const AngleSinCos& a_rhs) :
        fCos(a_rhs.fCos),
        fSin(a_rhs.fSin)
    {}
    AngleSinCos(float a_cos, float a_sin) :
        fCos(a_cos),
        fSin(a_sin)
    {}
    explicit AngleSinCos(float a_angle)
    {
        const __m128 both = SinCos(_mm_cvtss_f32(_mm_set_ss(a_angle)));  // takes and returns packed floats
        fCos = _mm_cvtss_f32(_mm_shuffle_ps(both, both, 1));  // the second packed float
        fSin = _mm_cvtss_f32(both);  // the first packed float
    }

    AngleSinCos& operator=(const AngleSinCos& a_rhs)
    {
        fCos = a_rhs.fCos;
        fSin = a_rhs.fSin;
        return *this;
    }

    AngleSinCos operator+(const AngleSinCos& a_rhs) const
    {
        return AngleSinCos(fCos * a_rhs.fCos - fSin * a_rhs.fSin, fCos * a_rhs.fSin + fSin * a_rhs.fCos);
    }

    float fCos;  // 00
    float fSin;  // 04
};

// The part of a circle between two angles.
struct AngleSinCosArc
{
    AngleSinCosArc(const AngleSinCos& a_start, const AngleSinCos& a_end, ANGLE_DIRECTION a_direction) :
        Start(a_start),
        End(a_end),
        Dir(a_direction)
    {}

    float GetAngleLength() const;  // callee at 0x1244080

    AngleSinCos Start;    // 00
    AngleSinCos End;      // 08
    ANGLE_DIRECTION Dir;  // 10
};
static_assert(sizeof(AngleSinCosArc) == 0x14, "AngleSinCosArc size");

struct Sphere
{
    float Center[3];  // 00
    float fRadius;    // 0C
};

// A partial view: a point the path smoother looks from.
struct BSPathSmootherPOV
{
    std::int32_t eType;  // 00
    Sphere SphereData;   // 04
};

// A place on an edge of a navigation mesh; only its address is used here.
struct BSFastNavmeshEdgeLocation;

namespace BSPathSmootherRayCast
{
    bool SimpleCheckArcAgainstNavMesh(const BSFastNavmeshEdgeLocation& a_startLocation, const Sphere& a_sphere, const AngleSinCosArc& a_arc, BSFastNavmeshEdgeLocation& a_location);  // callee at 0x120b960
}

// Finds the angle in the middle of an arc and the place on the mesh the first half of the arc leads to.
bool FindArcMidPoint(const BSPathSmootherPOV& a_pov, const AngleSinCosArc& a_arc, const BSFastNavmeshEdgeLocation& a_startLocation, AngleSinCos& a_midAngle, BSFastNavmeshEdgeLocation& a_midLocation);  // compared: 0x1243d70
