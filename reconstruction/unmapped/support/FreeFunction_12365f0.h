// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations and sibling names through the merged unit skyrim/ai/movement/IdleSelector_1236380.h).
// Code origin: original reconstruction from the pinned image listing; the data layout and the tolerance test follow the merged skyrim/ai/movement/IdleSelector_1236380.h and .cpp, the inverse follows the merged gamebryo/nimain/NiTransform_6bdfd0.cpp.
// currentVelocity, currentAngularVelocity, worldVelocity, rotationDelta, localVelocity, angularVelocity, type: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// x, y, z, entry, rotate, translate, scale, Length, Transpose, Invert, operator*, operator*=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function12365f0, Point_12365f0, Matrix_12365f0, Transform_12365f0, MovementData_12365f0, MovementState_12365f0, Selector_12365f0, ToEulerAngles, GetVelocity, GetTransform, GetSpeed, GetRotationSpeed, GetMovementAngles, GetTolerance, AngleBetween_12365f0, DirectionFromAngles_12365f0, MatrixFromAngles_12365f0, g_zeroPoint_12365f0, g_selectAlways_12365f0, state, targetRotation, desiredVelocity, Slot00 to Slot0F: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

// A point, a direction or three angles; it starts at zero.
struct Point_12365f0
{
    Point_12365f0() : x(0.0f), y(0.0f), z(0.0f) {}
    Point_12365f0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_12365f0(const Point_12365f0& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Point_12365f0& operator=(const Point_12365f0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Point_12365f0& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }

    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point_12365f0) == 0xC, "Point_12365f0 size");

// A 3 by 3 rotation matrix.
struct Matrix_12365f0
{
    Matrix_12365f0 operator*(const Matrix_12365f0& a_rhs) const;         // callee at 0x1d6580
    bool           ToEulerAngles(float& a_z, float& a_x, float& a_y) const;  // callee at 0xedf800

    // The matrix with rows and columns exchanged.
    Matrix_12365f0 Transpose() const
    {
        Matrix_12365f0 result;
        result.entry[0][0] = entry[0][0];
        result.entry[1][0] = entry[0][1];
        result.entry[2][0] = entry[0][2];
        result.entry[0][1] = entry[1][0];
        result.entry[1][1] = entry[1][1];
        result.entry[2][1] = entry[1][2];
        result.entry[0][2] = entry[2][0];
        result.entry[1][2] = entry[2][1];
        result.entry[2][2] = entry[2][2];
        return result;
    }

    // The point turned by the matrix.
    Point_12365f0 operator*(const Point_12365f0& a_point) const
    {
        return Point_12365f0(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix_12365f0) == 0x24, "Matrix_12365f0 size");

// Where something is, how it is turned and how large it is.
struct Transform_12365f0
{
    // Writes the transform that undoes this one to a_dest, which must be another object.
    void Invert(Transform_12365f0& a_dest) const
    {
        a_dest.rotate = rotate.Transpose();
        a_dest.scale = 1.0f / scale;

        // The opposite move, turned back: each part is the product with one column of the rotation.
        const Point_12365f0 opposite(-translate.x, -translate.y, -translate.z);
        float               sumX = opposite.x * rotate.entry[0][0];
        sumX += opposite.y * rotate.entry[1][0];
        sumX += opposite.z * rotate.entry[2][0];
        float sumY = opposite.x * rotate.entry[0][1];
        sumY += opposite.y * rotate.entry[1][1];
        sumY += opposite.z * rotate.entry[2][1];
        float sumZ = opposite.x * rotate.entry[0][2];
        sumZ += opposite.y * rotate.entry[1][2];
        sumZ += opposite.z * rotate.entry[2][2];
        a_dest.translate = Point_12365f0(sumX * a_dest.scale, sumY * a_dest.scale, sumZ * a_dest.scale);
    }

    Matrix_12365f0 rotate;     // 00
    Point_12365f0  translate;  // 24
    float          scale;      // 30
};
static_assert(sizeof(Transform_12365f0) == 0x34, "Transform_12365f0 size");

// The movement an idle is wanted for.
struct MovementData_12365f0
{
    std::uint32_t type;                    // 00
    Point_12365f0 currentVelocity;         // 04
    Point_12365f0 currentAngularVelocity;  // 10
    Point_12365f0 worldVelocity;           // 1C
    Point_12365f0 rotationDelta;           // 28
    Point_12365f0 localVelocity;           // 34
    Point_12365f0 angularVelocity;         // 40
};
static_assert(sizeof(MovementData_12365f0) == 0x4C, "MovementData_12365f0 size");

// What the selector asks about the one that moves. Partial view.
class MovementState_12365f0
{
public:
    virtual void  Slot00();                                        // 00
    virtual void  Slot01();                                        // 01
    virtual void  Slot02();                                        // 02
    virtual void  Slot03();                                        // 03
    virtual void  Slot04();                                        // 04
    virtual float GetSpeed() const;                                // 05
    virtual float GetRotationSpeed() const;                        // 06
    virtual void  GetMovementAngles(Point_12365f0& a_angles) const;  // 07
    virtual void  Slot08();                                        // 08
    virtual void  Slot09();                                        // 09
    virtual void  Slot0A();                                        // 0A
    virtual void  Slot0B();                                        // 0B
    virtual void  Slot0C();                                        // 0C
    virtual void  Slot0D();                                        // 0D
    virtual void  Slot0E();                                        // 0E
    virtual void  Slot0F();                                        // 0F
    virtual bool  GetTolerance(Point_12365f0& a_tolerance) const;  // 10

    void GetVelocity(Point_12365f0& a_velocity, bool a_flag) const;  // callee at 0x11d5f80
    void GetTransform(Transform_12365f0& a_transform) const;         // callee at 0x11d66f0
};

// Describes a movement to the idle selection, when the movement changes enough for an idle.
struct Selector_12365f0
{
    const MovementState_12365f0* state;            // 00
    const Point_12365f0*         targetRotation;   // 08
    const Point_12365f0*         desiredVelocity;  // 10
};
static_assert(offsetof(Selector_12365f0, desiredVelocity) == 0x10, "Selector_12365f0::desiredVelocity offset");

extern const Point_12365f0 g_zeroPoint_12365f0;     // data at 0x331c458
extern bool                g_selectAlways_12365f0;  // data at 0x20d4aa8

float AngleBetween_12365f0(const Point_12365f0& a_first, const Point_12365f0& a_second);           // callee at 0x120e620
void  DirectionFromAngles_12365f0(const Point_12365f0& a_angles, Point_12365f0& a_direction);      // callee at 0x120e310
void  MatrixFromAngles_12365f0(float a_z, float a_x, float a_y, Matrix_12365f0* a_matrix);         // callee at 0x120e350

bool Function12365f0(const Selector_12365f0* a_selector, MovementData_12365f0& a_data);  // compared: 0x12365f0
