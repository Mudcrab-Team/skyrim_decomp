// Source exposure: mixed (sibling source momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling body cited in the header, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x224440 BSShaderUtil_224440::AddNoLightingPropertyRecurse
// CI hash: 0x224440 ?AddNoLightingPropertyRecurse@BSShaderUtil_224440@@SAXPEAVNiAVObject@@@Z
// Adapted bodies: BSShaderUtil_224440::AddNoLightingPropertyRecurse (sibling, see the header).
#include "BSShaderUtil_224440.h"

// Gives every geometry below the object that has no shader property a new effect shader property.
void BSShaderUtil_224440::AddNoLightingPropertyRecurse(NiAVObject* a_object)
{
    BSGeometry* geometry = a_object->AsGeometry();
    if (geometry && !geometry->shaderProperty.pointer) {
        SetShaderProperty_226a00(geometry, new BSEffectShaderProperty_224440());
    }

    NiNode* node = a_object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            NiAVObject* child = node->children[i];
            if (child) {
                AddNoLightingPropertyRecurse(child);
            }
        }
    }
}
