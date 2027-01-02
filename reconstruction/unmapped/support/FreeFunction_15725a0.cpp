// Source exposure: mixed (Fallout 4 sibling; the executable's run-time type information via bsshader/BSCapsuleConstructor_1572530.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; MakeRotation follows gamebryo/niparticle/NiPSysMeshUpdateModifier_fa1be0.h and NiASin follows skyrim/camera/World_997f50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15725a0 Function15725a0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_5_f2.cpp:164
// Adapted bodies: MakeRotation follows gamebryo/niparticle/NiPSysMeshUpdateModifier_fa1be0.h; NiASin follows skyrim/camera/World_997f50.h
// MakeRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "FreeFunction_15725a0.h"

namespace
{
    // Returns the arc sine, clamped to a quarter turn outside the open interval (-1, 1).
    inline float NiASin(float a_value)
    {
        constexpr float kHalfPi = 1.57079637f;
        if (a_value > -1.0f) {
            if (!(a_value >= 1.0f)) {
                return std::asinf(a_value);
            }
            return kHalfPi;
        }
        return -kHalfPi;
    }

    // Fills a 3x3 rotation matrix from an angle and a unit axis.
    inline void MakeRotation(Matrix3_15725a0& a_matrix, float a_angle, float a_x, float a_y, float a_z)
    {
        const float sine = std::sinf(a_angle);
        const float cosine = std::cosf(a_angle);
        const float omc = 1.0f - cosine;
        const float x2 = a_x * a_x;
        const float y2 = a_y * a_y;
        const float z2 = a_z * a_z;
        const float xy = a_y * a_x * omc;
        const float xz = a_z * a_x * omc;
        const float yz = a_z * a_y * omc;
        const float xs = a_x * sine;
        const float ys = a_y * sine;
        const float zs = a_z * sine;

        a_matrix.entry[0][0] = x2 * omc + cosine;
        a_matrix.entry[0][1] = zs + xy;
        a_matrix.entry[0][2] = xz - ys;
        a_matrix.entry[1][0] = xy - zs;
        a_matrix.entry[1][1] = y2 * omc + cosine;
        a_matrix.entry[1][2] = xs + yz;
        a_matrix.entry[2][0] = ys + xz;
        a_matrix.entry[2][1] = yz - xs;
        a_matrix.entry[2][2] = z2 * omc + cosine;
    }
}

// Builds an oriented debug capsule between two endpoints and adds it to the shape batch.
void Function15725a0(void* a_owner, float a_radius, const Vec3_15725a0& a_start, const Vec3_15725a0& a_end, void* a_color)
{
    constexpr float kPi = 3.14159274f;

    Vec3_15725a0 sum(a_end.x + a_start.x, a_end.y + a_start.y, a_end.z + a_start.z);
    Vec3_15725a0 center(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);

    const Vec3_15725a0 diff(a_start.x - a_end.x, a_start.y - a_end.y, a_start.z - a_end.z);
    const float dist = std::sqrtf(diff.x * diff.x + diff.y * diff.y + diff.z * diff.z);
    const float height = 2.0f * a_radius + dist;

    const Vec3_15725a0 up = g_unitAxis20ced68;
    Vec3_15725a0 dir(a_end.x - a_start.x, a_end.y - a_start.y, a_end.z - a_start.z);
    dir.Unitize();

    Vec3_15725a0 axis(
        dir.z * up.y - dir.y * up.z,
        dir.x * up.z - dir.z * up.x,
        dir.y * up.x - dir.x * up.y);
    const float sinAngle = axis.Unitize();

    float angle;
    if (dir.z <= 0.0f) {
        angle = NiASin(sinAngle);
    } else {
        angle = kPi - NiASin(sinAngle);
    }

    Matrix3_15725a0 rotation;
    MakeRotation(rotation, angle, axis.x, axis.y, axis.z);

    BSCapsuleConstructor capsule(a_radius, height, 10);
    AddIndexedShape(a_owner, &capsule, &center, a_color, &rotation);
}
