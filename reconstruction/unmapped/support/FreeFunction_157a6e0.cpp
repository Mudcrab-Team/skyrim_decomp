// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; the merged unit unmapped/support/BSParticleShaderProperty_1532cb0).
// Code origin: original reconstruction from the pinned image listing.
// 0x157a6e0 Function157a6e0
// CI hash: 0x157a6e0 ?Function157a6e0@@YAII@Z
// Adapted bodies: none.
#include "FreeFunction_157a6e0.h"

// Returns the shader variant a particle pass is drawn with; the plain one for a code that is no particle pass.
unsigned Function157a6e0(unsigned pass)
{
    unsigned technique = kTechniquePlain;
    switch (pass) {
    case kPassPlain:
        technique = kTechniquePlain;
        break;
    case kPassBlendedTextured:
        technique = kTechniqueBlendedTextured;
        break;
    case kPassBlended:
        technique = kTechniqueBlended;
        break;
    case kPassTextured:
        technique = kTechniqueTextured;
        break;
    case kPassLayersType3:
        technique = kTechniqueLayersType3;
        break;
    case kPassLayers:
        technique = kTechniqueLayers;
        break;
    }
    return technique;
}
