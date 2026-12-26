// Source exposure: mixed (sibling source f4_decomp; the pinned image listing).
// Code origin: adapted (FromRotation, from f4_decomp); the matrix layout follows the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: NiQuaternion::FromRotation, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_9_f2.cpp (CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xef9250 NiQuaternion::FromRotation
// CI hash: 0xef9250 ?FromRotation@NiQuaternion@@QEAAXAEBVNiMatrix3@@@Z
#include "NiQuaternion_ef9250.h"

#include <cmath>

// Sets the quaternion to the turn that a rotation matrix describes, working from its largest part.
void NiQuaternion::FromRotation(const NiMatrix3& a_rotation)
{
    const float trace = a_rotation(0, 0) + a_rotation(1, 1) + a_rotation(2, 2);
    if (trace > 0.0f) {
        float root = std::sqrt(trace + 1.0f);
        w = 0.5f * root;
        root = 0.5f / root;
        x = (a_rotation(2, 1) - a_rotation(1, 2)) * root;
        y = (a_rotation(0, 2) - a_rotation(2, 0)) * root;
        z = (a_rotation(1, 0) - a_rotation(0, 1)) * root;
    } else {
        int i = 0;
        if (a_rotation(1, 1) > a_rotation(0, 0)) {
            i = 1;
        }
        if (a_rotation(2, 2) > a_rotation(i, i)) {
            i = 2;
        }
        const int j = kNextAxis20cf028[i];
        const int k = kNextAxis20cf028[j];

        float        root = std::sqrt(a_rotation(i, i) - a_rotation(j, j) - a_rotation(k, k) + 1.0f);
        float* const axes[3] = { &x, &y, &z };
        *axes[i] = 0.5f * root;
        root = 0.5f / root;
        w = (a_rotation(k, j) - a_rotation(j, k)) * root;
        *axes[j] = (a_rotation(i, j) + a_rotation(j, i)) * root;
        *axes[k] = (a_rotation(i, k) + a_rotation(k, i)) * root;
    }
}
