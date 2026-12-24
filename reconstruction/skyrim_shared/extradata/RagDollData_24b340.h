// Source exposure: mixed (community declarations; sibling source momusdigital/f4_decomp; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: adapted from the sibling body cited below, checked against the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401e32d0.cpp:49
// RagDollData, RagDollBone, boneCount, bones, bip01Rot, boneID, bonePos, boneRot: CRASHLOGGER_PDB(59818@2026.10.24)
// Copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// operator=, a_rhs, operator new[], a_size, a_copy: GUESS(low)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString.h"
#include "bscore/MemoryManager.h"

// The merged NiPoint3 types neither start at the origin nor copy component by component.
class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct RagDollBone
{
    // Starts at the origin without a rotation.
    RagDollBone() {}

    // Bones live on the engine heap.
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t boneID;   // 00
    NiPoint3     bonePos;  // 04
    NiPoint3     boneRot;  // 10
};
static_assert(offsetof(RagDollBone, bonePos) == 0x04, "RagDollBone::bonePos offset");
static_assert(sizeof(RagDollBone) == 0x1C, "RagDollBone size");

class RagDollData
{
public:
    void Copy(const RagDollData* a_copy);  // compared: 0x24b340

    std::uint8_t boneCount;  // 00
    RagDollBone* bones;      // 08
    NiPoint3     bip01Rot;   // 10
};
static_assert(offsetof(RagDollData, bones) == 0x08, "RagDollData::bones offset");
static_assert(sizeof(RagDollData) == 0x20, "RagDollData size");
