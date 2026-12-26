// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; through NiObject.h, CommonLibSSE-NG declarations and community declarations).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiUVData_f89780::IsEqual: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiFloatKey, FloatKeyEqual, g_floatKeyEquals331e3a0, uOffsetKeyCount, unk14, uOffsetKeys, uOffsetKeyType, vOffsetKeyCount, vOffsetKeys, vOffsetKeyType, uTilingKeyCount, uTilingKeys, uTilingKeyType, vTilingKeyCount, vTilingKeys, vTilingKeyType, lastValues, channelSizes, a_object: GUESS(low); members, types and names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiObject.h"

class NiFloatKey;

// Tells whether two float keys of one interpolation type are equal.
using FloatKeyEqual = bool (*)(const NiFloatKey* a_left, const NiFloatKey* a_right);

// The comparison for each float key type, indexed by the type.
extern FloatKeyEqual g_floatKeyEquals331e3a0[];  // data: 0x331e3a0

// The animated texture coordinates of an object.
class NiUVData_f89780 : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xf89780

    std::uint32_t uOffsetKeyCount;   // 10
    std::uint32_t unk14;             // 14
    std::uint8_t* uOffsetKeys;       // 18
    std::int32_t  uOffsetKeyType;    // 20
    std::uint32_t vOffsetKeyCount;   // 24
    std::uint8_t* vOffsetKeys;       // 28
    std::int32_t  vOffsetKeyType;    // 30
    std::uint32_t uTilingKeyCount;   // 34
    std::uint8_t* uTilingKeys;       // 38
    std::int32_t  uTilingKeyType;    // 40
    std::uint32_t vTilingKeyCount;   // 44
    std::uint8_t* vTilingKeys;       // 48
    std::int32_t  vTilingKeyType;    // 50
    float         lastValues[4];     // 54
    std::uint8_t  channelSizes[4];   // 64
};
static_assert(sizeof(NiUVData_f89780) == 0x68, "UV data size");
