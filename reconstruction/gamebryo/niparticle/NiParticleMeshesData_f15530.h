// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleMeshesData_f15530, NiParticlesData_f15530, NiNode_f15530: EXE_RTTI; there the classes are named without the suffix
// particleMeshes, unk10, unk11, unk010, a_childCount, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../nimain/NiObject.h"
#include "../nimain/NiPointer_f15600.h"

// The classes between NiNode and NiObject in the type information are left out: nothing here needs them.
class NiNode_f15530 : public NiObject
{
public:
    explicit NiNode_f15530(std::uint32_t a_childCount);  // callee at 0xee1940, declared only

    // throw(): the image tests the allocation before it constructs the node.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk010[0x118];  // 010
};
static_assert(sizeof(NiNode_f15530) == 0x128, "the size a node is created with");

// The merged NiParticlesData in NiParticleMeshesData_f15600.h declares no constructor.
class NiParticlesData_f15530 : public NiObject
{
public:
    NiParticlesData_f15530();  // callee at 0xf145f0, declared only
    ~NiParticlesData_f15530() override;

    bool         unk10;        // 10
    std::uint8_t unk11[0x7F];  // 11
};
static_assert(sizeof(NiParticlesData_f15530) == 0x90, "NiParticlesData_f15530 size");

// The merged NiParticleMeshesData in NiParticleMeshesData_f15600.h declares no constructor.
class NiParticleMeshesData_f15530 : public NiParticlesData_f15530
{
public:
    NiParticleMeshesData_f15530();  // compared: 0xf15530

    NiPointer<NiNode_f15530> particleMeshes;  // 90
};
static_assert(sizeof(NiParticleMeshesData_f15530) == 0x98, "NiParticleMeshesData_f15530 size");
