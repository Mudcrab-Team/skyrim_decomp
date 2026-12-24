// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community headers, symbol tables and sibling source through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0xfa96e0 NiPSysBoxEmitter_fa96e0::PlaceParticle_fa96e0
// CI hash: 0xfa96e0 ?PlaceParticle_fa96e0@NiPSysBoxEmitter_fa96e0@@QEAAXAEBUNiTransform@@AEAUNiPoint3@@1@Z
#include "NiPSysBoxEmitter_fa96e0.h"

// Pick a random point inside the box, move it into the space of the transform and turn the direction with it.
void NiPSysBoxEmitter_fa96e0::PlaceParticle_fa96e0(const NiTransform& a_transform, NiPoint3& a_position,
    NiPoint3& a_direction)
{
    a_position = NiPoint3((UnitRandom_fa96e0() - 0.5f) * width, (UnitRandom_fa96e0() - 0.5f) * height,
        (UnitRandom_fa96e0() - 0.5f) * depth);
    a_position = a_transform * a_position;
    a_direction = a_transform.rotate * a_direction;
}
