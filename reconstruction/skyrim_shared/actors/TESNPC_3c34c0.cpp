// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c34c0 TESNPC::Function3c34c0
// Adapted bodies: none here; in the header TESNPC::Function3bfd30, from the merged skyrim_shared/actors/TESNPC_3bfd30.cpp (MIT)
#include "TESNPC_3c34c0.h"

// Sets up the object that stands for a head part in the character's head, a face with the character's own tint texture.
// Returns false only when the head has no object for the part.
bool TESNPC::Function3c34c0(NiPointer<BSFaceGenNiNode>& a_head, BGSHeadPart* a_headPart)
{
    bool found = false;
    if (!a_headPart || !a_headPart->model.HasValue()) {
        return true;
    }

    const BSFixedString name(a_headPart->GetFormEditorID());
    if (a_head.get()) {
        NiAVObject* const object = a_head->GetObjectByName(name);
        if (object) {
            const BSTriShape* const shape = object->AsTriShape();
            BSShaderProperty* const property = shape->shaderProperty.get();
            if (property && property->GetRTTI() == &g_rtti33d49d8 && a_headPart->type == BGSHeadPart::HeadPartType::kFace) {
                NiPointer<NiSourceTexture> tint;
                Function3bfd30(tint);
                BSShaderMaterial* const material = property->material;
                if (material->GetFeature() == BSShaderMaterial::Feature::kFaceGen) {
                    static_cast<BSLightingShaderMaterialFacegen*>(material)->tintTexture = tint;
                }
            }
            Function3c36c0(object, a_headPart, false);
            found = true;
        }
    }
    return found;
}
