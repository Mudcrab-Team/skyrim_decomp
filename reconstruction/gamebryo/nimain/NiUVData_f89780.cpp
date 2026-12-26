// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; through NiObject.h, CommonLibSSE-NG declarations and community declarations).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiUVData_f89780::IsEqual.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf89780 NiUVData_f89780::IsEqual
// CI hash: 0xf89780 ?IsEqual@NiUVData_f89780@@UEAA_NPEAVNiObject@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_7_o2.cpp:284
// Adapted bodies: NiUVData_f89780::IsEqual.
#include "NiUVData_f89780.h"

// Equal when the base object, every key count, type and size, and every key are equal.
bool NiUVData_f89780::IsEqual(NiObject* a_object)
{
    if (!NiObject::IsEqual(a_object)) {
        return false;
    }
    const NiUVData_f89780* other = static_cast<const NiUVData_f89780*>(a_object);
    if (uOffsetKeyCount != other->uOffsetKeyCount || uOffsetKeyType != other->uOffsetKeyType ||
        vOffsetKeyCount != other->vOffsetKeyCount || vOffsetKeyType != other->vOffsetKeyType ||
        uTilingKeyCount != other->uTilingKeyCount || uTilingKeyType != other->uTilingKeyType ||
        vTilingKeyCount != other->vTilingKeyCount || vTilingKeyType != other->vTilingKeyType ||
        channelSizes[0] != other->channelSizes[0] ||
        channelSizes[1] != other->channelSizes[1] ||
        channelSizes[2] != other->channelSizes[2] ||
        channelSizes[3] != other->channelSizes[3]) {
        return false;
    }

    const FloatKeyEqual uOffsetEqual = g_floatKeyEquals331e3a0[uOffsetKeyType];
    for (std::uint32_t i = 0; i < uOffsetKeyCount; ++i) {
        if (!uOffsetEqual(reinterpret_cast<const NiFloatKey*>(uOffsetKeys + i * channelSizes[0]), reinterpret_cast<const NiFloatKey*>(other->uOffsetKeys + i * channelSizes[0]))) {
            return false;
        }
    }

    const FloatKeyEqual vOffsetEqual = g_floatKeyEquals331e3a0[vOffsetKeyType];
    for (std::uint32_t i = 0; i < vOffsetKeyCount; ++i) {
        if (!vOffsetEqual(reinterpret_cast<const NiFloatKey*>(vOffsetKeys + i * channelSizes[1]), reinterpret_cast<const NiFloatKey*>(other->vOffsetKeys + i * channelSizes[1]))) {
            return false;
        }
    }

    const FloatKeyEqual uTilingEqual = g_floatKeyEquals331e3a0[uTilingKeyType];
    for (std::uint32_t i = 0; i < uTilingKeyCount; ++i) {
        if (!uTilingEqual(reinterpret_cast<const NiFloatKey*>(uTilingKeys + i * channelSizes[2]), reinterpret_cast<const NiFloatKey*>(other->uTilingKeys + i * channelSizes[2]))) {
            return false;
        }
    }

    const FloatKeyEqual vTilingEqual = g_floatKeyEquals331e3a0[vTilingKeyType];
    for (std::uint32_t i = 0; i < vTilingKeyCount; ++i) {
        if (!vTilingEqual(reinterpret_cast<const NiFloatKey*>(vTilingKeys + i * channelSizes[3]), reinterpret_cast<const NiFloatKey*>(other->vTilingKeys + i * channelSizes[3]))) {
            return false;
        }
    }

    return true;
}
