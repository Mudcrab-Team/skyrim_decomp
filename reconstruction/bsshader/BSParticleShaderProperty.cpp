// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Adapted bodies: none
// 0x1533bd0 BSParticleShaderProperty::GetBaseTexture
// 0x1532ca0 BSParticleShaderProperty::SetupGeometry
// 0x15339c0 BSTArray<NiPointer<BSParticleShaderEmitter>>::~BSTArray
#include "BSParticleShaderProperty.h"

// Destroys each refcounted emitter pointer and releases the array buffer.
template <>
BSTArray<NiPointer<BSParticleShaderEmitter>>::~BSTArray()
{
    auto* items = static_cast<NiPointer<BSParticleShaderEmitter>*>(data);
    if (items) {
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~NiPointer();
        }
        Deallocate();
        size = 0;
    }
}

NiSourceTexture* BSParticleShaderProperty::GetBaseTexture()
{
    return particleShaderTexture;
}

bool BSParticleShaderProperty::SetupGeometry(BSGeometry* a_geometry)
{
    particleShaderGeometry = a_geometry;
    return true;
}

// Accepted leaf retained from the integrated version.
// QShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint32_t BSParticleShaderProperty::QShader() const
{
    return 0x5;
}
