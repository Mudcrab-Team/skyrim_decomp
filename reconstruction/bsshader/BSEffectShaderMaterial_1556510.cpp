// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1556510 BSEffectShaderMaterial_1556510::Function1556510
// Adapted bodies: none.
#include "BSEffectShaderMaterial_1556510.h"

// Creates the shared default material once, from a material with default settings.
void BSEffectShaderMaterial_1556510::Function1556510()
{
    if (!g_default_34866e0) {
        BSEffectShaderMaterial_1556510 material;
        g_default_34866e0 = g_manager_32309d8->Function1563d10(&material, 0, false);
    }
}
