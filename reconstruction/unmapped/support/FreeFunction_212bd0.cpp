// Source exposure: mixed (the pinned image listing; executable RTTI, 2013 map names and CrashLogger PDB types through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x212bd0 Function212bd0
// CI hash: 0x212bd0 ?Function212bd0@@YAPEAVBGSPrimitive_212bd0@@AEBUNiPoint3@@AEAVNiColorA@@@Z
// Adapted bodies: none.
#include "FreeFunction_212bd0.h"

#include "bscore/AutoMemContext.h"

// Makes a coloured box primitive whose radii are half of the given extents.
BGSPrimitive_212bd0* Function212bd0(const NiPoint3& a_extents, NiColorA& a_color)
{
    AutoMemContext context(0x1F);
    BGSPrimitive_212bd0* box = new BGSPrimitiveBox_212bd0();
    box->SetColor(a_color);
    const float halfZ = a_extents.z * 0.5f;
    const float halfY = a_extents.y * 0.5f;
    const float halfX = a_extents.x * 0.5f;
    NiPoint3 radii = { halfX, halfY, halfZ };
    box->SetRadii(radii);
    box->type = BGSPrimitive::kBox;
    return box;
}
