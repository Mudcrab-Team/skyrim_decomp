// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; the merged unit unmapped/support/BSParticleShaderProperty_1532cb0).
// Code origin: original reconstruction from the pinned image listing.
// Function157a6e0, ParticlePass, ParticleTechnique, pass, technique: GUESS(low)
// The enumerators: GUESS(low); named after the conditions under which the merged 0x1532cb0 (unmapped/support/BSParticleShaderProperty_1532cb0) adds a pass with each code
#pragma once

#include <cstdint>

// The passes a particle property asks for.
enum ParticlePass : std::uint32_t
{
    kPassPlain = 0x5C000065,
    kPassBlendedTextured = 0x5C000066,
    kPassBlended = 0x5C000067,
    kPassTextured = 0x5C000068,
    kPassLayersType3 = 0x5C000069,
    kPassLayers = 0x5C00006A
};

// The shader variants the passes are drawn with. The first four combine blending (1) and a texture (2).
enum ParticleTechnique : std::uint32_t
{
    kTechniquePlain = 0,
    kTechniqueBlended = 1,
    kTechniqueTextured = 2,
    kTechniqueBlendedTextured = 3,
    kTechniqueLayersType3 = 4,
    kTechniqueLayers = 5
};

unsigned Function157a6e0(unsigned pass);  // compared: 0x157a6e0
