// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlendBilinear_e110f0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe110f0 BlendBilinear_e110f0
// CI hash: 0xe110f0 ?BlendBilinear_e110f0@@YAXPEAEPEBE111HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_f_o2.cpp:8
// Adapted bodies: BlendBilinear_e110f0.
#include "FreeFunction_e110f0.h"

// Computes a rounded bilinear blend of four 4-byte colours with 8-bit fractions and opaque alpha.
void BlendBilinear_e110f0(std::uint8_t* a_out, const std::uint8_t* a_c00, const std::uint8_t* a_c10,
                          const std::uint8_t* a_c01, const std::uint8_t* a_c11, int a_fx, int a_fy)
{
    int fg[3];
    fg[0] = fg[1] = fg[2] = 256 * 256 / 2;
    int weight = (256 - a_fx) * (256 - a_fy);
    fg[0] += weight * a_c00[0];
    fg[1] += weight * a_c00[1];
    fg[2] += weight * a_c00[2];
    weight = a_fx * (256 - a_fy);
    fg[0] += weight * a_c10[0];
    fg[1] += weight * a_c10[1];
    fg[2] += weight * a_c10[2];
    weight = (256 - a_fx) * a_fy;
    fg[0] += weight * a_c01[0];
    fg[1] += weight * a_c01[1];
    fg[2] += weight * a_c01[2];
    weight = a_fx * a_fy;
    fg[0] += weight * a_c11[0];
    fg[1] += weight * a_c11[1];
    fg[2] += weight * a_c11[2];
    a_out[0] = static_cast<std::uint8_t>(fg[0] >> 16);
    a_out[1] = static_cast<std::uint8_t>(fg[1] >> 16);
    a_out[2] = static_cast<std::uint8_t>(fg[2] >> 16);
    a_out[3] = 0xFF;
}
