// Source exposure: mixed (community declarations; code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; the pinned image listing).
// Code origin: the vector arithmetic of 0xefe640 and 0xf274e0, written out from the pinned image listing; the operators follow the helper types beside the Fallout 4 bodies those units cite.
// Adapted bodies: NiPoint3 copy, assignment, sum and scaling, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp (CC0-1.0); NiPoint3::Cross and NiPoint3::Dot, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_a_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_a_f2.cpp:8
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z, a_x, a_y, a_z, a_rhs, Cross, Dot, Unitize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_pointOrigin331c458, a_scale: GUESS(low)
// The merged NiPoint3 declarations are private to their units or lack the member-by-member copy together with this arithmetic.
#pragma once

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {
    }

    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x), y(a_rhs.y), z(a_rhs.z)
    {
    }

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    NiPoint3 operator-(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    NiPoint3 operator*(float a_scale) const
    {
        return NiPoint3(x * a_scale, y * a_scale, z * a_scale);
    }

    float Dot(const NiPoint3& a_rhs) const
    {
        return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z;
    }

    NiPoint3 Cross(const NiPoint3& a_rhs) const
    {
        return NiPoint3(y * a_rhs.z - z * a_rhs.y, z * a_rhs.x - x * a_rhs.z, x * a_rhs.y - y * a_rhs.x);
    }

    // Out of line at 0x2b6540; the matched body there returns nothing, the community declares a length.
    void Unitize();

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The zero vector at 0x331c458.
extern const NiPoint3 g_pointOrigin331c458;
