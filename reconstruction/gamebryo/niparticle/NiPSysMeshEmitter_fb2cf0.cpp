// Source exposure: mixed (community declarations; image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfb2cf0 NiPSysMeshEmitter::Functionfb2cf0
// Adapted bodies: none.
#include "NiPSysMeshEmitter_fb2cf0.h"

// Copies the base emitter data and the five trailing dwords, and resizes the destination mesh array.
void NiPSysMeshEmitter::Functionfb2cf0(NiPSysMeshEmitter* a_dest, EmitterCloneProcess& a_process)
{
    BaseCopy(this, a_dest, a_process);
    a_dest->meshes.SetSize(meshes.count);
    a_dest->valueA0 = valueA0;
    a_dest->emissionType = emissionType;
    a_dest->valueA8 = valueA8;
    a_dest->valueAC = valueAC;
    a_dest->valueB0 = valueB0;
}
