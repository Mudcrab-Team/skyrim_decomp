// Source exposure: mixed (Fallout 4 sibling; the executable's run-time type information via bsshader/BSCapsuleConstructor_1572530.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSCapsuleConstructor and AddIndexedShape from bsshader/BSCapsuleConstructor_1572530.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_5_f2.cpp:164
// SPDX-License-Identifier: CC0-1.0
// Vec3_15725a0, Matrix3_15725a0, Function15725a0, g_unitAxis20ced68, a_owner, a_radius, a_start, a_end, a_color, a_x, a_y, a_z: GUESS(low) STANDIN
// Vec3_15725a0::x, Vec3_15725a0::y, Vec3_15725a0::z, Vec3_15725a0::Unitize, Matrix3_15725a0::entry: GUESS(low)
// MakeRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via gamebryo/niparticle/NiPSysMeshUpdateModifier_fa1be0.h
#pragma once

#include <cmath>
#include <cstdint>

#include "../../bsshader/BSCapsuleConstructor_1572530.h"

struct Vec3_15725a0
{
    Vec3_15725a0() = default;
    Vec3_15725a0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float Unitize()
    {
        float length = std::sqrtf(x * x + y * y + z * z);
        if (length > 1e-6f) {
            const float inv = 1.0f / length;
            x *= inv;
            y *= inv;
            z *= inv;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            length = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Matrix3_15725a0
{
    float entry[3][3];  // 00
};

extern const Vec3_15725a0 g_unitAxis20ced68;  // data at 0x20ced68

void Function15725a0(void* a_owner, float a_radius, const Vec3_15725a0& a_start, const Vec3_15725a0& a_end, void* a_color);  // compared: 0x15725a0
