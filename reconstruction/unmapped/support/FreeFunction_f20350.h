// Source exposure: mixed (the pinned image listing and its RTTI; community headers and sibling source through NiAVObject.h; sibling source).
// Code origin: original declarations from the pinned image listing; the scene graph classes come from the merged header included below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionData_f20350: STANDIN EXE_RTTI
// CreateCollisionData_f20350, Functionf23900, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject.h"

// The collision data of one scene object. The merged NiCollisionData view has neither the constructor nor the
// method used here, and it declares its own NiPoint3, so it cannot be included together with NiAVObject.h.
class NiCollisionData_f20350 : public NiCollisionObject
{
public:
    // The engine heap; the caller tests the result before the constructor runs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit NiCollisionData_f20350(NiAVObject* a_sceneObject);  // callee at 0xf23740, declared only

    void Functionf23900();  // callee at 0xf23900, declared only; empty in the pinned image

    std::uint8_t unk18[0x60];  // 18
};
static_assert(sizeof(NiCollisionData_f20350) == 0x78, "the size the function requests");

void CreateCollisionData_f20350(NiAVObject* a_object);  // compared: 0xf20350
