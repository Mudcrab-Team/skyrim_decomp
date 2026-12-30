// Source exposure: mixed (pinned image and cited community names).
// Code origin: original stand-in declarations; the class size is the measured allocation size.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xefd6e0 BSParticleShaderGeometry::Functionefd6e0
// 0x26d310 BSParticleShaderGeometry::~BSParticleShaderGeometry
// 0x1533bf0 BSParticleShaderGeometry::Function1533bf0
// BSParticleShaderGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only, the layout here is a stand-in
// BSParticleShaderGeometry::~BSParticleShaderGeometry: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the list writes it as dtor
// Functionefd6e0, Function1533bf0, UpdateDownwardPassBase, ResizeDynamicData, LockDynamicData, UnlockDynamicData: GUESS(low) STANDIN
// BSParticleShaderProperty, Function15336e0, Function1533870, emitterCount, shaderProperty, vertexCount, dataSize: GUESS(low) STANDIN
#pragma once

#include "../bscore/BSSpinLock.h"
#include <cstddef>
#include <cstdint>

struct BSParticleShaderProperty
{
    unsigned Function15336e0();
    void Function1533870(void* data, std::uint32_t count);

    std::uint8_t unk00[0x160];      // 000
    std::uint32_t emitterCount;     // 160
};

// value160, spinLock: GUESS(low)
class BSParticleShaderGeometry
{
public:
    BSParticleShaderGeometry();
    virtual ~BSParticleShaderGeometry();
    void* Functionefd6e0();
    void Function1533bf0(void* data, std::uint32_t arg2);

private:
    void UpdateDownwardPassBase(void* data, std::uint32_t arg2);
    void ResizeDynamicData(std::uint32_t size);
    void* LockDynamicData();
    void UnlockDynamicData();

    std::uint8_t unk08[0x120];                  // 008
    BSParticleShaderProperty* shaderProperty;   // 128
    std::uint8_t unk130[0x2a];                  // 130
    std::uint16_t vertexCount;                  // 15a
    std::uint8_t unk15c[0x4];                   // 15c
    void* value160;                             // 160
    BSSpinLock spinLock;                        // 168
    std::uint32_t dataSize;                     // 170
    std::uint8_t unk174[0xc];                   // 174
};
static_assert(sizeof(BSParticleShaderGeometry) == 0x180, "measured allocation size");
