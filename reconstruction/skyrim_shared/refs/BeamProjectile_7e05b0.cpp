// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e05b0 BeamProjectile::Handle3DLoaded
// BeamProjectile::Handle3DLoaded: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "BeamProjectile_7e05b0.h"

namespace
{
struct SinkArg
{
    BeamProjectile* projectile;
};
}

void BeamProjectile::Handle3DLoaded()
{
    flags1D4 &= ~0x12u;
    flags1D4 |= 0x2009u;
    bool a_unkFlag = unk160 != nullptr && unk160->VSlot55() == 1u;
    if (a_unkFlag) {
        flags1D4 |= 0x20u;
    } else {
        flags1D4 &= ~0x20u;
    }
    auto* object3d = Get3D();
    SinkArg arg{ this };
    object3d->RegisterProceduralGeomSinks(&arg);
}
