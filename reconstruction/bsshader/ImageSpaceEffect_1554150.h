// Source exposure: mixed (binary-analysis of the pinned image listing, FNV sibling decompilation).
// Code origin: adapted from the sibling decompilation; SetEffectAt's three-SetAt body follows the sibling shape, while the field offsets and the NiTPrimitiveArray stand-in were read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:66
// ImageSpaceEffect::SetEffectAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); sibling name and body shape, identity with this function unproven
// Adapted bodies: ImageSpaceEffect::SetEffectAt is adapted from the sibling cited above and declared in the .cpp. The origin check reports NiTPrimitiveArray::SetAt as similar to momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it, the stand-in SetAt being written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205 resembles NiTPrimitiveArray::SetAt (not opened while drafting; nothing was adapted from it)
// NiTPrimitiveArray, SetAt, data, capacity, size, activeCount, growthSize, pEffectList, pEffectParamList, pEffectOutput, unk00, unk28, unk40, unk88: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Stand-in for the engine's presence-tracking primitive array. SetAt grows the
// count on demand and keeps activeCount equal to the number of non-null slots;
// this is the shape the pinned listing at 0x1554150 inlines three times.
template <class T>
class NiTPrimitiveArray
{
public:
    void SetAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++activeCount;
            }
        } else {
            if (a_element) {
                if (!data[a_index]) {
                    ++activeCount;
                }
            } else if (data[a_index]) {
                --activeCount;
            }
        }
        data[a_index] = a_element;
    }

    T* data;                    // 00
    std::uint16_t capacity;     // 08
    std::uint16_t size;         // 0A
    std::uint16_t activeCount;  // 0C
    std::uint16_t growthSize;   // 0E
};

class ImageSpaceEffect
{
public:
    void SetEffectAt(std::uint32_t a_index, void* a_effect, void* a_param, std::int32_t a_output);  // compared: 0x1554150

    std::uint8_t unk00[0x18];                          // 00
    NiTPrimitiveArray<void*> pEffectList;              // 18
    std::uint8_t unk28[0x08];                         // 28
    NiTPrimitiveArray<void*> pEffectParamList;        // 30
    std::uint8_t unk40[0x38];                         // 40
    NiTPrimitiveArray<std::int32_t> pEffectOutput;    // 78
    std::uint8_t unk88[0x08];                         // 88
};

static_assert(offsetof(NiTPrimitiveArray<void*>, data) == 0x00, "NiTPrimitiveArray data");
static_assert(offsetof(NiTPrimitiveArray<void*>, size) == 0x0A, "NiTPrimitiveArray size");
static_assert(offsetof(NiTPrimitiveArray<void*>, activeCount) == 0x0C, "NiTPrimitiveArray activeCount");
static_assert(offsetof(ImageSpaceEffect, pEffectList) == 0x18, "pEffectList offset");
static_assert(offsetof(ImageSpaceEffect, pEffectParamList) == 0x30, "pEffectParamList offset");
static_assert(offsetof(ImageSpaceEffect, pEffectOutput) == 0x78, "pEffectOutput offset");
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");