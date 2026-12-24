// Source exposure: mixed (names and declarations from the sibling decompilation; gamebryo/nimain/NiGeometryData_ef9cc0.h of this repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: StripData_f1f4d0::Functionf1f4d0.
// StripData_f1f4d0::Functionf1f4d0: GUESS(low); the name is our own, the body is an adapted one
// pusStripList, vertices, normals, usStrip, usIndex, usIndex0, usIndex1, usIndex2, kVertex0, kVertex1, kVertex2, kEdge1, kEdge2, kNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPoint3_S_f1f4d0, Bits_f1f4d0, Normalize, Cross, m_usVertices, x, y, z, f, u, fX, fY, fZ, pt, bits, inverse, exponent, mantissa: GUESS(low); as in the adapted body, in a class named here or with an address added here
// StripData_f1f4d0: GUESS(low); the word comes with the adapted body and is not known as a class of the engine
// StripData_f1f4d0::m_pusStripLists, StripData_f1f4d0::m_pkVertex, StripData_f1f4d0::m_pkNormal, StripData_f1f4d0::m_usStrips, StripData_f1f4d0::m_pusStripLengths: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// Functionf059e0, g_pointer1_f1f4d0, unk00, unk12, unk14, unk18, unk38, unk72, unk74: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// CreateNormals, MarkAsChanged, NiGeometryData: from gamebryo/nimain/NiGeometryData_ef9cc0.h, labelled there
// value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"

extern std::uint32_t* g_pointer1_f1f4d0;  // global at 0x331d980

// What the code uses of Bits: f and u.
union Bits_f1f4d0
{
    float f;  // 00
    std::uint32_t u;  // 00
};
static_assert(sizeof(Bits_f1f4d0) == 0x4, "Bits_f1f4d0 size");

// What the code uses of NiPoint3_S: x, y and z.
struct NiPoint3_S_f1f4d0
{
    // Leave the coordinates unset.
    NiPoint3_S_f1f4d0()
    {}
    // Initialise the three coordinates.
    NiPoint3_S_f1f4d0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
    {}
    // Return this point minus the other one.
    NiPoint3_S_f1f4d0 operator-(const NiPoint3_S_f1f4d0& pt) const
    {
        return NiPoint3_S_f1f4d0(x - pt.x, y - pt.y, z - pt.z);
    }
    // Add the other point to this one.
    NiPoint3_S_f1f4d0& operator+=(const NiPoint3_S_f1f4d0& pt)
    {
        x += pt.x;
        y += pt.y;
        z += pt.z;
        return *this;
    }
    // Return the cross product with the other vector.
    NiPoint3_S_f1f4d0 Cross(const NiPoint3_S_f1f4d0& pt) const
    {
        return NiPoint3_S_f1f4d0(y * pt.z - z * pt.y, z * pt.x - x * pt.z, x * pt.y - y * pt.x);
    }
    // Scale the vector to unit length with a table-based reciprocal square root.
    void Normalize()
    {
        union Bits_f1f4d0
        {
            float f;
            std::uint32_t u;
        } bits;
        bits.f = x * x + y * y + z * z;
        float inverse;
        const std::uint32_t value = bits.u;
        if (value == 0) {
            inverse = 0.0f;
        } else {
            std::int16_t exponent = (std::int16_t)((value >> 23) - 127);
            std::uint32_t mantissa = value & 0x7fffff;
            if (exponent & 1) {
                mantissa |= 0x800000;
            }
            bits.u = g_pointer1_f1f4d0[mantissa >> 16] | ((((int)exponent << 22) & (int)0xff800000) + 0x3f800000);
            inverse = 1.0f / bits.f;
        }
        x *= inverse;
        y *= inverse;
        z *= inverse;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_S_f1f4d0) == 0xC, "NiPoint3_S_f1f4d0 size");

// What the code uses of StripData: m_usVertices, m_pkVertex, m_pkNormal and others; the unknown members only keep the places.
struct StripData_f1f4d0
{
    void Functionf1f4d0();

    std::uint64_t      unk00[2];           // 00
    std::uint16_t      m_usVertices;       // 10
    std::uint16_t      unk12;              // 12
    std::uint32_t      unk14;              // 14
    std::uint64_t      unk18[2];           // 18
    NiPoint3_S_f1f4d0* m_pkVertex;         // 28
    NiPoint3_S_f1f4d0* m_pkNormal;         // 30
    std::uint64_t      unk38[7];           // 38
    std::uint16_t      m_usStrips;         // 70
    std::uint16_t      unk72;              // 72
    std::uint32_t      unk74;              // 74
    std::uint16_t*     m_pusStripLengths;  // 78
    std::uint16_t*     m_pusStripLists;    // 80
};

void Functionf059e0(NiPoint3_S_f1f4d0*, std::uint32_t, std::uint32_t);  // callee at 0xf059e0
