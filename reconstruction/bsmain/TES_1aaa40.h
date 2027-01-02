// Source exposure: mixed (community headers; symbol files of sibling builds; sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: original partial views; the method names come from the sources labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES::CullGridCells, GridCellArray::AttachToWorld, TESObjectCELL::Detach, TESObjectCELL::AttachModels: SYMBOLS(tesv-2013-map)
// bhkWorld::StartBatchingAdds, bhkWorld::StopBatchingAdds, bhkWorld::StartBatchingRemovals, bhkWorld::StopBatchingRemovals: SYMBOLS(tesv-2013-map)
// TES, TES::gridCells, TES::objRoot, TES::worldSpace, TESObjectCELL, TESObjectCELL::cellState, TESObjectCELL::kAttached, TESWorldSpace, TESDataHandler, bhkWorld, GridCellArray, NiAVObject, NiNode, NiPoint3, NiUpdateData, NiUpdateData::time, NiUpdateData::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::lodLandRoot, TESDataHandler::singleton, TESWorldSpace::AttachPortalGraph, TESWorldSpace::DetachPortalGraph, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// GridCellArray::GetCellSlot, TESObjectCELL::kLoaded, gExteriorbhkWorld, a_disable, a_point: GUESS(low)
#pragma once

#include "TESGlobals.h"
#include "../skyrim_shared/world/BGSTerrainManager.h"

#include <cstddef>
#include <cstdint>

struct NiUpdateData
{
    float         time;
    std::uint32_t flags;
};

class NiAVObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930
};

class NiNode : public NiAVObject
{
};

class bhkWorld
{
public:
    void StartBatchingAdds();                     // callee at 0x104df50
    void StopBatchingAdds(bool a_flag);           // callee at 0x104df60
    void StartBatchingRemovals();                 // callee at 0x104e020
    void StopBatchingRemovals(bool a_flag);       // callee at 0x104e030
};

// Where the physics world of the exterior cells is kept; data at 0x21a0598, as in the merged skyrim_shared/world/TESObjectCELL.h.
extern bhkWorld** gExteriorbhkWorld;

class TESWorldSpace
{
public:
    void AttachPortalGraph();  // callee at 0x30fc40
    void DetachPortalGraph();  // callee at 0x30fca0
};

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kLoaded = 4;
    static constexpr std::uint8_t kAttached = 7;

    void Detach(bool a_flag);        // callee at 0x2c73b0
    void AttachModels(bool a_flag);  // callee at 0x2c1f60

    std::uint8_t unk000[0x44];
    std::uint8_t cellState;  // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

class GridCellArray
{
public:
    TESObjectCELL** GetCellSlot(std::uint32_t a_x, std::uint32_t a_y) const;       // callee at 0x227120
    void            AttachToWorld(NiNode* a_root, std::uint32_t a_x, std::uint32_t a_y);  // callee at 0x227710
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;
};

class TES
{
public:
    void CullGridCells(bool a_disable, NiPoint3* a_point);  // compared: 0x1aaa40; the signature in the symbol map has the point too

    std::uint8_t   unk000[0x78];
    GridCellArray* gridCells;    // 078
    NiNode*        objRoot;      // 080
    NiNode*        lodLandRoot;  // 088
    std::uint8_t   unk090[0xB8];
    TESWorldSpace* worldSpace;   // 148
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, lodLandRoot) == 0x88, "TES::lodLandRoot offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");
