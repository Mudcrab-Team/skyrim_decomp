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
    SetMeshArraySize(a_dest->meshes, meshCount);
    a_dest->fields[0] = fields[0];
    a_dest->fields[1] = fields[1];
    a_dest->fields[2] = fields[2];
    a_dest->fields[3] = fields[3];
    a_dest->fields[4] = fields[4];
}
