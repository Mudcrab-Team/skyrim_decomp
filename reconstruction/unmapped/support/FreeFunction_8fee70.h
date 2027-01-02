// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CommonLibSSE-NG source through a merged unit; the pinned image listing).
// Code origin: written from the pinned image listing; the matrix product is adapted from CommonLibSSE-NG through the merged gamebryo/nimain/NiMatrix3_1d6580.cpp.
// Adapted bodies: Matrix_8fee70::operator*(const Matrix_8fee70&) from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 (MIT)
// Point_8fee70, Matrix_8fee70, Quaternion_8fee70, AnimatedBone_8fee70, CameraState_8fee70, all their members, g_frameTime_8fee70, g_identity_8fee70, Max_8fee70, Min_8fee70, Function8fee70: GUESS(low); the offsets agree with the merged skyrim/camera/ThirdPersonState_8fd210.h
#pragma once

#include <cstddef>
#include <cstdint>

inline float Max_8fee70(float a_lhs, float a_rhs) { return a_lhs > a_rhs ? a_lhs : a_rhs; }
inline float Min_8fee70(float a_lhs, float a_rhs) { return a_lhs < a_rhs ? a_lhs : a_rhs; }

struct Point_8fee70
{
    Point_8fee70(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Point_8fee70(const Point_8fee70& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Point_8fee70& operator=(const Point_8fee70& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Point_8fee70 operator*(float a_scale) const { return Point_8fee70(x * a_scale, y * a_scale, z * a_scale); }

    Point_8fee70& operator+=(const Point_8fee70& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point_8fee70) == 0xC, "Point_8fee70 size");

// A rotation, stored row by row.
struct Matrix_8fee70
{
    Point_8fee70 operator*(const Point_8fee70& a_rhs) const
    {
        return Point_8fee70(entry[0][0] * a_rhs.x + entry[0][1] * a_rhs.y + entry[0][2] * a_rhs.z,
                            entry[1][0] * a_rhs.x + entry[1][1] * a_rhs.y + entry[1][2] * a_rhs.z,
                            entry[2][0] * a_rhs.x + entry[2][1] * a_rhs.y + entry[2][2] * a_rhs.z);
    }

    // Works out one column of the result at a time.
    Matrix_8fee70 operator*(const Matrix_8fee70& a_rhs) const
    {
        Matrix_8fee70 result;
        result.entry[0][0] = entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
        result.entry[1][0] = entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
        result.entry[2][0] = entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
        result.entry[0][1] = entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
        result.entry[1][1] = entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
        result.entry[2][1] = entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
        result.entry[0][2] = entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
        result.entry[1][2] = entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
        result.entry[2][2] = entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
        return result;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix_8fee70) == 0x24, "Matrix_8fee70 size");

struct Quaternion_8fee70
{
    void FromRotation(const Matrix_8fee70& a_rotation);                                                        // callee at 0xef9250
    void Slerp(float a_fraction, const Quaternion_8fee70& a_from, const Quaternion_8fee70& a_to);  // callee at 0xef8b30
    void ToRotation(Matrix_8fee70& a_rotation) const;                                                          // callee at 0x2fbdf0

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(Quaternion_8fee70) == 0x10, "Quaternion_8fee70 size");

// The bone whose animation moves the camera.
struct AnimatedBone_8fee70
{
    std::uint64_t unk00[9];          // 00
    Matrix_8fee70 localRotation;     // 48
    Point_8fee70  localTranslation;  // 6C
};
static_assert(offsetof(AnimatedBone_8fee70, localTranslation) == 0x6C, "AnimatedBone_8fee70::localTranslation offset");

struct CameraState_8fee70
{
    std::uint64_t        unk00[20];          // 00
    AnimatedBone_8fee70* animatedBone;       // A0
    std::uint64_t        unkA8;              // A8
    Quaternion_8fee70    animationRotation;  // B0
    Point_8fee70         animationOffset;    // C0
    float                blend;              // CC
    float                blendDirection;     // D0
};
static_assert(offsetof(CameraState_8fee70, animatedBone) == 0xA0, "CameraState_8fee70::animatedBone offset");
static_assert(offsetof(CameraState_8fee70, blendDirection) == 0xD0, "CameraState_8fee70::blendDirection offset");

extern float                   g_frameTime_8fee70;  // data at 0x3275608
extern const Quaternion_8fee70 g_identity_8fee70;   // data at 0x20cf010

void Function8fee70(CameraState_8fee70* a_state, Point_8fee70& a_translation, Matrix_8fee70& a_rotation);  // compared: 0x8fee70
