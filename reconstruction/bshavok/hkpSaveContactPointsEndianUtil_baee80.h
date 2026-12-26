// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSaveContactPointsEndianUtil, swapEndianType: SYMBOLS(tesv-2013-map)
// hkpGskManifold, hkpBoxBoxManifold: SYMBOLS(tesv-2013-map); chosen among the overloads of that name because their record layout fits
// TimedNormalEntry, time, separatingNormal, GskContactPoint, BoxContactPoint, vertexIds: GUESS(low); the overload of 0xbaee80 is not identified
// numVertsA, numVertsB, numContactPoints, contactPoints, id, manifoldNormal, unk00, unk01, unk03, unk04, unk22, unk24, unk28, SwapBytes, SwapEndian, front, back, GetVertexIds, a_first, a_second, a_value, a_vector, a_entry, a_manifold: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"

// An agent entry that keeps the time and the direction of the last separation.
struct TimedNormalEntry
{
    std::uint8_t unk00[0x28];  // 00
    std::uint32_t time;  // 28
    std::uint8_t unk2C[0x04];  // 2C
    hkVector4 separatingNormal;  // 30
};
static_assert(offsetof(TimedNormalEntry, time) == 0x28, "TimedNormalEntry::time offset");
static_assert(offsetof(TimedNormalEntry, separatingNormal) == 0x30, "TimedNormalEntry::separatingNormal offset");

struct GskContactPoint
{
    std::uint8_t unk00[2];  // 00
    std::uint16_t id;  // 02
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(GskContactPoint) == 0x8, "GskContactPoint size");

// A contact manifold of variable length: the contact points, then the vertex ids of both shapes.
struct hkpGskManifold
{
    // The vertex ids start where the contact points end.
    std::uint16_t* GetVertexIds() { return reinterpret_cast<std::uint16_t*>(contactPoints + numContactPoints); }

    std::uint8_t numVertsA;  // 00
    std::uint8_t numVertsB;  // 01
    std::uint8_t numContactPoints;  // 02
    std::uint8_t unk03;  // 03
    GskContactPoint contactPoints[1];  // 04
};
static_assert(offsetof(hkpGskManifold, contactPoints) == 0x04, "hkpGskManifold::contactPoints offset");

struct BoxContactPoint
{
    std::uint8_t unk00[2];  // 00
    std::uint16_t id;  // 02
};

// The contact manifold of two boxes.
struct hkpBoxBoxManifold
{
    BoxContactPoint contactPoints[8];  // 00
    std::uint8_t unk20;  // 20
    std::uint8_t numContactPoints;  // 21
    std::uint8_t unk22[2];  // 22
    std::uint32_t unk24;  // 24
    std::uint8_t unk28[8];  // 28
    hkVector4 manifoldNormal;  // 30
};
static_assert(offsetof(hkpBoxBoxManifold, numContactPoints) == 0x21, "hkpBoxBoxManifold::numContactPoints offset");
static_assert(offsetof(hkpBoxBoxManifold, unk24) == 0x24, "hkpBoxBoxManifold::unk24 offset");
static_assert(offsetof(hkpBoxBoxManifold, manifoldNormal) == 0x30, "hkpBoxBoxManifold::manifoldNormal offset");

// Changes the byte order of saved contact records in place.
class hkpSaveContactPointsEndianUtil
{
public:
    static void swapEndianType(TimedNormalEntry* a_entry);  // compared: 0xbaee80
    static void swapEndianType(hkpGskManifold* a_manifold);  // compared: 0xbaef80
    static void swapEndianType(hkpBoxBoxManifold* a_manifold);  // compared: 0xbaf000

private:
    static void SwapBytes(std::uint8_t& a_first, std::uint8_t& a_second)
    {
        std::uint8_t first = a_first;
        a_first = a_second;
        a_second = first;
    }

    // Reverses the bytes of one value, from both ends to the middle.
    template <class T>
    static void SwapEndian(T& a_value)
    {
        std::uint8_t* front = reinterpret_cast<std::uint8_t*>(&a_value);
        std::uint8_t* back = front + sizeof(T) - 1;
        for (int i = 0; i < static_cast<int>(sizeof(T) / 2); ++i) {
            SwapBytes(*front, *back);
            ++front;
            --back;
        }
    }

    // The four components of a vector.
    static void SwapEndian(hkVector4& a_vector)
    {
        for (int i = 0; i < 4; ++i) {
            SwapEndian(a_vector.quad[i]);
        }
    }
};
