// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf05890 NiParticles::dtor_deleting
// CI hash: 0xf05890 ??_GNiParticles@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiParticles_f05890.h"

// The renderer buffer is freed here; the smart-pointer member releases the
// counted particle data afterwards, then the geometry base destructor runs.
NiParticles::~NiParticles()
{
    if (rendererData) {
        g_geometryRenderer331d7c0->FreeGeometry(rendererData);
        rendererData = nullptr;
    }
}
