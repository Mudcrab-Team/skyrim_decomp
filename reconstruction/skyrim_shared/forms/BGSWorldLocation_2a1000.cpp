// Source exposure: mixed (sibling source, fo4-private@1b765c70, through the merged twin; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2a0fa0 (reconstruction/skyrim_shared/forms/BGSWorldLocation_2a0fa0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2a1000 BGSWorldLocation_2a1000::GetModifiedDistance
// CI hash: 0x2a1000 ?GetModifiedDistance@BGSWorldLocation_2a1000@@QEBAMAEBVBGSWorldLocation@@AEBUNiPoint3@@@Z
// Adapted bodies: the compared body, from its twin 0x2a0fa0 (reconstruction/skyrim_shared/forms/BGSWorldLocation_2a0fa0.cpp); the twin follows fo4-private@1b765c70 src/Shared/TESForms/World/BGSWorldLocation.cpp:132, which was not opened for this unit
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/BGSWorldLocation.cpp:132
#include "BGSWorldLocation_2a1000.h"

#include <cfloat>
#include <cmath>

// Distance to another location with each axis scaled first; locations in different spaces are as far apart as possible.
float BGSWorldLocation_2a1000::GetModifiedDistance(const BGSWorldLocation& a_other, const NiPoint3& a_scale) const
{
    if (pSpace != a_other.pSpace) {
        return FLT_MAX;
    }
    const float dx = (a_other.Point.x - Point.x) * a_scale.x;
    const float dy = (a_other.Point.y - Point.y) * a_scale.y;
    const float dz = (a_other.Point.z - Point.z) * a_scale.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}
