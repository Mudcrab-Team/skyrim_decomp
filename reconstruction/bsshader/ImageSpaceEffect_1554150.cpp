// Source exposure: mixed (FNV sibling decompilation; binary-analysis of the pinned image listing).
// Code origin: adapted from the sibling decompilation; SetEffectAt's three-SetAt body follows momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:66, while NiTPrimitiveArray and the field offsets were read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:66
// 0x1554150 ImageSpaceEffect::SetEffectAt
// CI hash: 0x1554150 ?SetEffectAt@ImageSpaceEffect@@QEAAXIPEAX0H@Z
// Adapted bodies: ImageSpaceEffect::SetEffectAt (momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:66, CC0-1.0).
#include "ImageSpaceEffect_1554150.h"

void ImageSpaceEffect::SetEffectAt(std::uint32_t a_index, void* a_effect, void* a_param, std::int32_t a_output)
{
    pEffectList.SetAt(a_index, a_effect);
    pEffectParamList.SetAt(a_index, a_param);
    pEffectOutput.SetAt(a_index, a_output);
}