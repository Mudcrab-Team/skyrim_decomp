// Source exposure: mixed (class names from the image's RTTI; CrashLogger PDB names; community headers; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x528a80 TESWaterDisplacement::FollowSurface
// Adapted bodies: none
#include "TESWaterDisplacement_528a80.h"
#include <intrin.h>

// Moves the displacement to the surface's height and refreshes the tears on its geometry.
void TESWaterDisplacement::FollowSurface(const NiPoint3& surface)
{
    waterHeight = surface.z;
    NiAVObject* const geometry = displacementGeometry;
    if (geometry) {
        geometry->local.translate = NiPoint3(geometry->local.translate.x, geometry->local.translate.y, surface.z);
        BSGeometry* const shape = displacementGeometry->AsGeometry();
        if (shape) {
            DisplacementProperty* const property = shape->geometryProperty;
            if (property && property->GetRTTI() == &g_displacementPropertyRTTI3435be8) {
                // RULE-EXCEPTION: R38, a plain float assignment here is lowered to an integer move;
                // the scalar load and store keep the copy a float one.
                _mm_store_ss(&property->rippleHeight, _mm_load_ss(&surface.z));
            }
        }
        displacementGeometry->Update(g_waterUpdateData3204080);
    }
}
