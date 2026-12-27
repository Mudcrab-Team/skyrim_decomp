// Source exposure: mixed (the pinned image listing; names and declarations through gamebryo/nimain/FreeFunction_f3e560.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Labels: in the header of this unit.
// 0xf383a0 NiBoxBV::Create
// CI hash: 0xf383a0 ?Create@NiBoxBV@@UEBAPEAVNiBoundingVolume@@XZ
// a_extent, a_center, a_axisX, a_axisY, a_axisZ: GUESS(low); names chosen here
// Adapted bodies: none.
#include "NiBoxBV_f383a0.h"

// The box with the given half lengths, center and axes.
inline NiBoxBV::NiBoxBV(const NiPoint3& a_extent, const NiPoint3& a_center, const NiPoint3& a_axisX, const NiPoint3& a_axisY,
    const NiPoint3& a_axisZ)
{
    box.center = a_center;
    box.extent[0] = a_extent.x;
    box.extent[1] = a_extent.y;
    box.extent[2] = a_extent.z;
    box.axis[0] = a_axisX;
    box.axis[1] = a_axisY;
    box.axis[2] = a_axisZ;
}

// Makes a new volume of the same kind: a unit box at the origin.
NiBoundingVolume* NiBoxBV::Create() const
{
    return new NiBoxBV;
}
