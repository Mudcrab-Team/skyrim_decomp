// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionede180, Matrix3_ede180, EulerAngles_ede180, ClampedAsin_ede180, entry, x, y, z, kHalfPi_ede180, a_matrix, a_angles, a_value: GUESS(low)
#pragma once

#include <cmath>

// A rotation matrix, stored by rows.
struct Matrix3_ede180
{
    float entry[3][3];  // 00
};

struct EulerAngles_ede180
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

constexpr float kHalfPi_ede180 = 1.5707964f;

// Arc sine that accepts arguments a little outside the valid range.
inline float ClampedAsin_ede180(float a_value)
{
    if (a_value > -1.0f) {
        if (a_value < 1.0f) {
            return std::asin(a_value);
        }
        return kHalfPi_ede180;
    }
    return -kHalfPi_ede180;
}

// Returns whether the angles are the only solution.
bool Functionede180(const Matrix3_ede180& a_matrix, EulerAngles_ede180& a_angles);  // compared: 0xede180
