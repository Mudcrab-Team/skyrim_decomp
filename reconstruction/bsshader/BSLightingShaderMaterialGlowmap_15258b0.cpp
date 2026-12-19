// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; written from the pinned image listing and the community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15258b0 BSLightingShaderMaterialGlowmap::~BSLightingShaderMaterialGlowmap
// CI hash: 0x15258b0 ??1BSLightingShaderMaterialGlowmap@@UEAA@XZ
// Adapted bodies: none
#include "BSLightingShaderMaterialGlowmap_15258b0.h"

// The texture is let go before the member and the base are destroyed.
BSLightingShaderMaterialGlowmap::~BSLightingShaderMaterialGlowmap()
{
    glowTexture = nullptr;
}
