// Source exposure: mixed (the pinned image listing and its type information; 2013 map names; community declarations through bshavok/hkVector4.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// hkpBoxShape: EXE_RTTI STANDIN; partial view, only what the code uses is declared
// hkpBoxShape::convertVertexIdsToVertices: SYMBOLS(tesv-2013-map) STANDIN; the slot's name from the shapes of the library
// AddByteOffset, a_object, a_distance: GUESS(low); as AddByteOffset in bshavok/bhkCharProxyController_10976a0.h
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, unk10, halfExtents, g_boxVertexSigns19e6c70, SetIntW, kVertexIdTag, a_vertex, a_ids, a_numIds, a_verticesOut, a_value, i, id: GUESS(low)
#pragma once

#include <cstdint>
#include <xmmintrin.h>

#include "hkVector4.h"

// The signs of the eight corners of a box, one vector per vertex number.
extern const hkVector4 g_boxVertexSigns19e6c70[];  // data at 0x19e6c70

// The bits added to a number where it is kept in the fourth lane of a vector.
constexpr std::uint32_t kVertexIdTag = 0x3F000000;

// The object a_distance bytes further on, as in the Havok array of vectors that is addressed by bytes.
inline const void* AddByteOffset(const void* a_object, std::int32_t a_distance)
{
    return static_cast<const std::uint8_t*>(a_object) + a_distance;
}

// Keeps a whole number in the fourth lane of a_vertex.
inline void SetIntW(hkVector4& a_vertex, std::uint32_t a_value)
{
    reinterpret_cast<std::uint32_t&>(a_vertex.quad[3]) = a_value | kVertexIdTag;
}

// RULE-EXCEPTION: R1, partial view of hkpBoxShape: the merged headers with this class declare neither slot 0F nor the slots before it.
class hkpBoxShape
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void convertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const;  // 0F, compared: 0xb370a0

    std::uint8_t unk10[0x20];  // 10
    hkVector4    halfExtents;  // 30
};
