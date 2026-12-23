// Source exposure: mixed (community headers; Fallout 4 PDB names; the pinned image listing; sibling symbol-file names; FNV and Fallout 3 sibling decompilations, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the shape types are declared as in the merged unit skyrim/ai/SweptShape_56b580.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMathUtilities, CheckIntersection, Shape, LineSegment, Capsule, Cone, SweptShape: SYMBOLS(fo4-pdb); that two swept shapes are tested by an overload of CheckIntersection is a guess
// QShape, QTranslation, usID, ucType, Flags, Start, Vector, fSquaredLength, Segment, fRadius, fRadius1, fRadius2, mShape, Translation: SYMBOLS(fo4-pdb)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_sweptShapeHeader32049b4, a_shape1, a_shape2, a_shape, a_translation, a_x, a_y, a_z, a_pt, relative: GUESS(low); the first is the ready-made shape header that a new swept shape copies
// Adapted bodies: none known. The origin check reports NiPoint3::NiPoint3 and NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (operator-) and :104 (constructor) (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_pt) : x(a_pt.x), y(a_pt.y), z(a_pt.z) {}

    NiPoint3 operator-(const NiPoint3& a_pt) const { return NiPoint3(x - a_pt.x, y - a_pt.y, z - a_pt.z); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

namespace CombatMathUtilities
{
class Shape
{
private:
    std::uint16_t usID;    // 0
    std::uint8_t  ucType;  // 2
    char          Flags;   // 3
};
static_assert(sizeof(Shape) == 0x4, "Shape size");

extern const Shape g_sweptShapeHeader32049b4;  // data at 0x32049b4

class LineSegment
{
private:
    NiPoint3 Start;           // 00
    NiPoint3 Vector;          // 0C
    float    fSquaredLength;  // 18
};
static_assert(sizeof(LineSegment) == 0x1C, "LineSegment size");

class Capsule : public Shape
{
private:
    LineSegment Segment;  // 04
    float       fRadius;  // 20
};
static_assert(sizeof(Capsule) == 0x24, "Capsule size");

// Capsule with a different radius at each end.
class Cone : public Shape
{
private:
    LineSegment Segment;   // 04
    float       fRadius1;  // 20
    float       fRadius2;  // 24
};
static_assert(sizeof(Cone) == 0x28, "Cone size");

template <class T>
class SweptShape : public Shape
{
public:
    SweptShape(const T& a_shape, const NiPoint3& a_translation) :
        Shape(g_sweptShapeHeader32049b4), mShape(a_shape), Translation(a_translation)
    {}

    const T& QShape() const { return mShape; }
    const NiPoint3& QTranslation() const { return Translation; }

private:
    T        mShape;       // 04
    NiPoint3 Translation;  // 28 when T is Capsule, 2C when T is Cone
};
static_assert(sizeof(SweptShape<Capsule>) == 0x34, "SweptShape<Capsule> size");
static_assert(sizeof(SweptShape<Cone>) == 0x38, "SweptShape<Cone> size");

bool CheckIntersection(const SweptShape<Capsule>& a_shape1, const Capsule& a_shape2);  // compared callee: 0x56b580
bool CheckIntersection(const SweptShape<Capsule>& a_shape1, const Cone& a_shape2);     // compared callee: 0x56b7e0

template <class T>
bool CheckIntersection(const SweptShape<Capsule>& a_shape1, const SweptShape<T>& a_shape2);
}  // namespace CombatMathUtilities
