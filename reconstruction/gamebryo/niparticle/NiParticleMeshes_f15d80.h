// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleMeshes_f15d80: EXE_RTTI; there the class is NiParticleMeshes
// UpdateWorldData: CRASHLOGGER_PDB(59818@2026.10.24)
// MeshesData_f15d80, UpdateMeshes, unk00, particleMeshes, particleData, meshes, a_data: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../nimain/BSGeometry.h"

// guess: the data of the particles, with the node that holds their meshes.
class MeshesData_f15d80
{
public:
    void UpdateMeshes();  // callee at 0xf15820, declared only

    std::uint8_t unk00[0x90];     // 00
    NiNode*      particleMeshes;  // 90
};
static_assert(offsetof(MeshesData_f15d80, particleMeshes) == 0x90, "particleMeshes offset");

// NiParticles, between the two in the type information, is left out: the merged one has other bases.
class NiParticleMeshes_f15d80 : public BSGeometry
{
public:
    void UpdateWorldData(NiUpdateData* a_data) override;  // 30, compared: 0xf15d80

    MeshesData_f15d80* particleData;  // 158
};
static_assert(offsetof(NiParticleMeshes_f15d80, particleData) == 0x158, "particleData offset");
