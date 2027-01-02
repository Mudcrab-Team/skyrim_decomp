// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included bscore/BSScrapArray.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray: declared and labelled in the included bscore/BSScrapArray.h; Function120f140: from the included FreeFunction_120f140.h
// Function1235c30, Point_1235c30, Transform_1235c30, MoverState_1235c30, PathQuery_1235c30, Candidate_1235c30, CandidateFilter_1235c30, Selector_1235c30, GetTransform, GetAngles, GetPolarAngle, FindNearest, GetDeviation, Accept, Length, SqrLength, Apply, Rotate, WrapAngle_1235c30, Slot*, a_*, unk*, x, y, z, rotate, translate, scale, displacement, velocity, state, path, filter, acceleration, distance, speed: GUESS(low) STANDIN
// g_zeroPoint_1235c30, kPi_1235c30, kMinusPi_1235c30, kTwoPi_1235c30, g_speedTolerance_1235c30, g_deviationScale_1235c30, kNoCandidate_1235c30: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "FreeFunction_120f140.h"

// A point or a direction.
struct Point_1235c30
{
    Point_1235c30() : x(0.0f), y(0.0f), z(0.0f) {}
    Point_1235c30(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_1235c30(const Point_1235c30& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Point_1235c30 operator-(const Point_1235c30& a_other) const
    {
        return Point_1235c30(x - a_other.x, y - a_other.y, z - a_other.z);
    }

    Point_1235c30 operator+(const Point_1235c30& a_other) const
    {
        return Point_1235c30(x + a_other.x, y + a_other.y, z + a_other.z);
    }

    Point_1235c30 operator*(float a_factor) const
    {
        return Point_1235c30(x * a_factor, y * a_factor, z * a_factor);
    }

    float SqrLength() const { return x * x + y * y + z * z; }
    float Length() const { return std::sqrt(SqrLength()); }

    float GetPolarAngle() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point_1235c30) == 0xC, "Point_1235c30 size");

extern const Point_1235c30 g_zeroPoint_1235c30;       // data at 0x331c458
extern float               g_speedTolerance_1235c30;  // data at 0x20d4398
extern float               g_deviationScale_1235c30;  // data at 0x20d4ac0

constexpr float kPi_1235c30 = 3.14159274f;
constexpr float kMinusPi_1235c30 = -kPi_1235c30;
constexpr float kTwoPi_1235c30 = 6.28318548f;

// A rotation, a place and a scale.
struct Transform_1235c30
{
    // Brings a point from the space of the transform into the space around it.
    Point_1235c30 Apply(const Point_1235c30& a_point) const
    {
        return Rotate(a_point) * scale + translate;
    }

    // Turns a point.
    Point_1235c30 Rotate(const Point_1235c30& a_point) const
    {
        return Point_1235c30(
            rotate[0][0] * a_point.x + rotate[0][1] * a_point.y + rotate[0][2] * a_point.z,
            rotate[1][0] * a_point.x + rotate[1][1] * a_point.y + rotate[1][2] * a_point.z,
            rotate[2][0] * a_point.x + rotate[2][1] * a_point.y + rotate[2][2] * a_point.z);
    }

    float         rotate[3][3];  // 00
    Point_1235c30 translate;     // 24
    float         scale;         // 30
};
static_assert(sizeof(Transform_1235c30) == 0x34, "Transform_1235c30 size");

// Where the one that moves is and which way it faces.
class MoverState_1235c30
{
public:
    virtual void Slot00();                            // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void GetAngles(Point_1235c30& a_angles);  // 04

    void GetTransform(Transform_1235c30* a_transform);  // callee at 0x11d66f0
};

// The path the candidates are measured against.
class PathQuery_1235c30
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual bool FindNearest(const Point_1235c30& a_point, float& a_along, Point_1235c30& a_nearest, Point_1235c30& a_direction);  // 0E
    virtual bool GetDeviation(float a_along, float& a_deviation);  // 0F
};

// One movement to choose from.
struct Candidate_1235c30
{
    Point_1235c30 displacement;  // 00
    std::uint32_t unk0C[6];      // 0C
    Point_1235c30 velocity;      // 24
    std::uint32_t unk30[14];     // 30
};
static_assert(offsetof(Candidate_1235c30, velocity) == 0x24, "Candidate_1235c30::velocity offset");
static_assert(sizeof(Candidate_1235c30) == 0x68, "Candidate_1235c30 size");

// Decides whether a candidate can be used and how far it turns.
class CandidateFilter_1235c30
{
public:
    virtual void Slot00();                                                                 // 00
    virtual void Slot01();                                                                 // 01
    virtual bool Accept(const Candidate_1235c30& a_candidate, Point_1235c30& a_rotation);  // 02
};

struct Selector_1235c30
{
    std::uint64_t            unk00;         // 00
    MoverState_1235c30*      state;         // 08
    PathQuery_1235c30*       path;          // 10
    CandidateFilter_1235c30* filter;        // 18
    float                    acceleration;  // 20
    float                    distance;      // 24
    float                    speed;         // 28
};
static_assert(offsetof(Selector_1235c30, speed) == 0x28, "Selector_1235c30::speed offset");

// Stands for no candidate.
constexpr std::uint32_t kNoCandidate_1235c30 = 0xFFFFFFFF;

std::uint32_t Function1235c30(Selector_1235c30* a_self, BSScrapArray<Candidate_1235c30>& a_candidates);  // compared: 0x1235c30
