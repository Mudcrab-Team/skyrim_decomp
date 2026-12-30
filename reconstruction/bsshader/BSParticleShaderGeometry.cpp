// Source exposure: mixed (community headers and names; the pinned image listing).
// Code origin: original body from the pinned image listing and original deleting destructor emitted from the measured allocation size; the declarations are stand-ins.
// SPDX-License-Identifier: CC0-1.0
// 0xefd6e0 BSParticleShaderGeometry::Functionefd6e0
// 0x26d310 BSParticleShaderGeometry::~BSParticleShaderGeometry
// 0x1533bf0 BSParticleShaderGeometry::Function1533bf0
// Adapted bodies: none
#include "BSParticleShaderGeometry.h"

// Default constructor. It has no RVA line: it is not a compared function, and no retail address is
// claimed for it. It is defined so that the compiler emits the vftable and, beside it, the compared
// deleting destructor 0x26d310 (cookbook rule 14).
BSParticleShaderGeometry::BSParticleShaderGeometry() = default;

// Body from the pinned image listing; names are stand-ins.
// 0xefd6e0 BSParticleShaderGeometry::Functionefd6e0
// Adapted bodies: none
void* BSParticleShaderGeometry::Functionefd6e0()
{
    spinLock.Lock(0);
    return value160;
}

// Body from the pinned image listing; names are stand-ins.
// 0x1533bf0 BSParticleShaderGeometry::Function1533bf0
// Adapted bodies: none
void BSParticleShaderGeometry::Function1533bf0(void* data, std::uint32_t arg2)
{
    UpdateDownwardPassBase(data, arg2);
    BSParticleShaderProperty* property = shaderProperty;
    std::uint32_t count = property->Function15336e0();
    const std::uint32_t kMaxQuads = 0x3FFFu;
    std::uint32_t quadCount = count < kMaxQuads ? count : kMaxQuads;
    vertexCount = static_cast<std::uint16_t>(quadCount * 4u);
    if (quadCount != 0) {
        std::uint32_t capacity = static_cast<std::uint32_t>(static_cast<std::size_t>(dataSize) / 48ULL) / 4u;
        if (quadCount > capacity) {
            std::uint32_t emitters = property->emitterCount;
            std::uint32_t minEmitters = emitters > 1u ? emitters : 1u;
            std::uint32_t targetQuads = minEmitters * 78u;
            std::uint32_t clampedQuads = targetQuads < kMaxQuads ? targetQuads : kMaxQuads;
            ResizeDynamicData(clampedQuads * 4u * 48u);
        }
        void* dynamicData = LockDynamicData();
        property->Function1533870(dynamicData, quadCount);
        UnlockDynamicData();
    }
}
