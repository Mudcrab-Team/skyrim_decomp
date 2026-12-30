// Source exposure: mixed (the pinned image listing; the public sibling decompilation; the merged headers that the stand-in labels name).
// Code origin: BSStripPSysData_fbdb20::UpdatePoints is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSStripPSysData_fbdb20::UpdatePoints, from src/f4staging/f4blk_141c70000_d_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x141c7d930) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_d_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:10
// WrapIndex, Wrap, points, count, peakCount, capacity, first, end, lastTime, position, vertices, direction, normals, color, size, radius, time, previousDir, point, nextPoint, outPoint, outNormal, outDir, strip, particle, pprevDir, last, before, i, index, p, current, maxAge, nextIndex, nextTime, interval, elapsed, t, j: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSStripPSysData_fbdb20::UpdatePoints, StripData, StripPoint, pStripList, fPointAge, usMaxPointCount, m_pfRadii, m_pfSizes, m_pkParticleInfo, r, g, b, a, m_fAge, m_fLifeSpan, ausParticle, afTime, apPositions, apColors, next: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// PackParticleStripUtil_GetVerts_fbe3d0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// x, y, z, pt, fScalar, fX, fY, fZ: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// BSStripPSysData_fbdb20: STANDIN GUESS(low); partial view of BSStripPSysData (gamebryo/niparticle/BSStripPSysData_fbd700.h): what the code uses
// NiPSysData_fbdb20: STANDIN GUESS(low); partial view of NiPSysData (gamebryo/niparticle/NiPSysData_f14c40.h): what the code uses
// NiPoint3_fbdb20: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h): what the code uses
// NiColorA_fbdb20: STANDIN GUESS(low); partial view of NiColorA (bsmain/TES_1a4170.h): what the code uses
// NiParticleInfo_fbdb20: STANDIN GUESS(low); partial view of NiParticleInfo (gamebryo/niparticle/NiPSysData_fab280.h): what the code uses
// g_number18d56d0, RemoveFirst, unk00, unk14, unk50, unk98, unk1C, unkB0: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// RULE-EXCEPTION: R1, partial view: the NiPoint3 declarations of main are partial views of their own units without these operators.
// Partial view of NiPoint3: x, y and z.
struct NiPoint3_fbdb20
{
    // Leaves the numbers unset.
    NiPoint3_fbdb20()
    {}
    // Builds a point from three numbers.
    NiPoint3_fbdb20(float fX, float fY, float fZ)
    {
        x = fX;
        y = fY;
        z = fZ;
    }
    // Copies the three numbers.
    NiPoint3_fbdb20(const NiPoint3_fbdb20& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
    }
    // Copies the three numbers from the other point.
    NiPoint3_fbdb20& operator=(const NiPoint3_fbdb20& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
        return *this;
    }
    // Returns the sum of the two points.
    NiPoint3_fbdb20 operator+(const NiPoint3_fbdb20& pt) const
    {
        return NiPoint3_fbdb20(x + pt.x, y + pt.y, z + pt.z);
    }
    // Returns the difference of the two points.
    NiPoint3_fbdb20 operator-(const NiPoint3_fbdb20& pt) const
    {
        return NiPoint3_fbdb20(x - pt.x, y - pt.y, z - pt.z);
    }
    // Returns this point times the number.
    NiPoint3_fbdb20 operator*(float fScalar) const
    {
        return NiPoint3_fbdb20(x * fScalar, y * fScalar, z * fScalar);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_fbdb20) == 0xC, "NiPoint3_fbdb20 size");

// RULE-EXCEPTION: R1, partial view: the merged NiColorA comes with unrelated declarations of its unit.
// Partial view of NiColorA: r, g, b and a.
struct NiColorA_fbdb20
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};
static_assert(sizeof(NiColorA_fbdb20) == 0x10, "NiColorA_fbdb20 size");

// RULE-EXCEPTION: R1, partial view: the NiParticleInfo of main has no data members.
// Partial view of NiParticleInfo: m_fAge and m_fLifeSpan; the unknown members only keep the places.
struct NiParticleInfo_fbdb20
{
    std::uint32_t unk00[3];     // 00
    float         m_fAge;       // 0C
    float         m_fLifeSpan;  // 10
    std::uint32_t unk14[3];     // 14
};
static_assert(sizeof(NiParticleInfo_fbdb20) == 0x20, "NiParticleInfo_fbdb20 size");

// RULE-EXCEPTION: R1, partial view: the NiPSysData declarations of main lack these members.
// Partial view of NiPSysData: m_pfRadii, m_pfSizes and m_pkParticleInfo; the unknown members only keep the places.
struct NiPSysData_fbdb20
{
    std::uint64_t          unk00[8];          // 00
    float*                 m_pfRadii;         // 40
    float*                 m_pfSizes;         // 48
    std::uint64_t          unk50[8];          // 50
    NiParticleInfo_fbdb20* m_pkParticleInfo;  // 90
    std::uint64_t          unk98[2];          // 98
};
static_assert(sizeof(NiPSysData_fbdb20) == 0xA8, "NiPSysData_fbdb20 size");

// RULE-EXCEPTION: R1, partial view: the BSStripPSysData of main lacks the strip and point types and these member types.
// Partial view of BSStripPSysData: pStripList, fPointAge and usMaxPointCount; the unknown members only keep the places.
struct BSStripPSysData_fbdb20 : public NiPSysData_fbdb20
{
    struct StripPoint
    {
        NiPoint3_fbdb20 position;     // 00
        NiPoint3_fbdb20 vertices[8];  // 0C
        NiPoint3_fbdb20 direction;    // 6C
        NiPoint3_fbdb20 normals[3];   // 78
        NiColorA_fbdb20 color;        // 9C
        float           size;         // AC
        float           radius;       // B0
        float           time;         // B4
    };
    static_assert(sizeof(StripPoint) == 0xB8, "StripPoint size");
    struct StripData
    {
        // Returns the index of this strip reduced into the range from 0 up to its capacity.
        int Wrap(int index) const
        {
            if (index % capacity < 0) {
                return index % capacity + capacity;
            }
            return index % capacity;
        }
        // Returns the index reduced into the range from 0 up to the given capacity.
        static int WrapIndex(int index, int capacity)
        {
            if (index % capacity < 0) {
                return index % capacity + capacity;
            }
            return index % capacity;
        }

        // Drops the oldest point of the strip.
        void RemoveFirst()
        {
            int next = (first + 1) % capacity;
            if (next < 0) {
                next += capacity;
            }
            first = next;
            --count;
        }

        StripPoint*   points;     // 00
        int           count;      // 08
        int           peakCount;  // 0C
        int           capacity;   // 10
        int           first;      // 14
        int           end;        // 18
        std::uint32_t unk1C;      // 1C
        float         lastTime;   // 20
    };
    static_assert(sizeof(StripData) == 0x28, "StripData size");

    void UpdatePoints(std::uint16_t ausParticle, float afTime, NiPoint3_fbdb20 *apPositions, NiColorA_fbdb20 *apColors);

    StripData*    pStripList;       // A8
    std::uint64_t unkB0;            // B0
    float         fPointAge;        // B8
    std::uint16_t usMaxPointCount;  // BC
};

extern const float g_number18d56d0;  // address 0x18d56d0

bool PackParticleStripUtil_GetVerts_fbe3d0(const NiPoint3_fbdb20** const previousDir, const NiPoint3_fbdb20* point, const NiPoint3_fbdb20* nextPoint, float size, NiPoint3_fbdb20* const outPoint, NiPoint3_fbdb20* const outNormal, NiPoint3_fbdb20& outDir);  // callee at 0xfbe3d0
