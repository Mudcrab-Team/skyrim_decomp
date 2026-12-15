// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15268c0 BSLightingShaderMaterialFacegen::Create
// BSLightingShaderMaterialFacegen, BSLightingShaderMaterialFacegen::Create: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSLightingShaderMaterialFacegen_15268c0.h"

// constructor: inlined into Create here; its own body is compared in BSLightingShaderMaterialFacegen.cpp
BSLightingShaderMaterialFacegen::BSLightingShaderMaterialFacegen()
{
    fieldA0 = 0;
    fieldA8 = 0;
    fieldB0 = 0;
}

BSShaderMaterial* BSLightingShaderMaterialFacegen::Create()
{
    return new BSLightingShaderMaterialFacegen;
}
