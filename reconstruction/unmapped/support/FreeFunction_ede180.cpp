// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xede180 Functionede180
#include "FreeFunction_ede180.h"

// Extracts the rotation angles about the three axes from a rotation matrix.
bool Functionede180(const Matrix3_ede180& a_matrix, EulerAngles_ede180& a_angles)
{
    a_angles.y = -ClampedAsin_ede180(a_matrix.entry[0][2]);
    if (a_angles.y <= kHalfPi_ede180) {
        if (a_angles.y >= -kHalfPi_ede180) {
            a_angles.x = -std::atan2(-a_matrix.entry[1][2], a_matrix.entry[2][2]);
            a_angles.z = -std::atan2(-a_matrix.entry[0][1], a_matrix.entry[0][0]);
            return true;
        }
        const float angle = std::atan2(a_matrix.entry[1][0], a_matrix.entry[1][1]);
        a_angles.z = 0.0f;
        a_angles.x = angle;
        return false;
    }
    const float angle = std::atan2(a_matrix.entry[1][0], a_matrix.entry[1][1]);
    a_angles.z = 0.0f;
    a_angles.x = -angle;
    return false;
}
