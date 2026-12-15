// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfae7e0 pair.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf98c30 NiParticleSystem::CreateClone
// NiParticleSystem::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiParticleSystem_f98c30.h"

#include "bscore/AutoMemContext.h"

// Clones this particle system under its memory allocation context.
NiObject* NiParticleSystem::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x42);
    NiParticleSystem* clone = new NiParticleSystem;
    CopyMembers(clone, a_cloning);
    return reinterpret_cast<NiObject*>(clone);
}
