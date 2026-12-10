// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialParallaxOcc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSLightingShaderMaterialParallaxOcc::Ctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialParallaxOcc::ComputeCRC32_1412D1B30: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low)
// unknownA0: GUESS(low)
// Code origin: existing unit text, declarations after CommonLibSSE-NG names; this change only adds the origin line.
#pragma once

#include <cstdint>
#include "BSLightingShaderMaterial.h"

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterial
{
public:
    BSLightingShaderMaterialParallaxOcc();
    BSLightingShaderMaterialParallaxOcc* Ctor();  // compared: 0x1526170
    std::uint32_t ComputeCRC32_1412D1B30(std::uint32_t a_seed);  // compared: 0x1526350

    // unknownA0: GUESS(low)
    std::uint64_t unknownA0;  // A0
    // unknownA8: GUESS(low)
    std::uint64_t unknownA8;  // A8
};
static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xB0, "BSLightingShaderMaterialParallaxOcc size");
