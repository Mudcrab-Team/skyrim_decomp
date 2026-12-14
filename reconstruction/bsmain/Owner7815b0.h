// Source exposure: mixed (target listing; community headers; CrashLogger PDB names; symbol files; anonymous sibling and unverified names).
// Code origin: adapted in part; original declarations, except the members named in the Adapted bodies line. Stamped as a twin of matched 0x1a1830 (bsmain/TES): source copied, names replaced by placeholders.
// Adapted bodies: TES::GetLandMaterialType, TES::ResumeMasterFileLoads and TES::CancelMasterFileLoads (fo4-private@1b765c70, author-permission).
// TES::GetLandMaterialType, TES::ResumeMasterFileLoads, TES::CancelMasterFileLoads: SIBLING(fo4-private@1b765c70, author-permission)
// TESWorldSpace::GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:158 (TES::GetLandMaterialType)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:702 (TES::ResumeMasterFileLoads)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:695 (TES::CancelMasterFileLoads)
// NiPoint3, TESLandTexture, coord: GUESS(low)
// TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridCellArray, TESObjectCELL, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function7815b0, Owner7815b0: GUESS(low) STANDIN
// GetLandMaterialType, GetLandTexture, worldSpace, unknown00, unknown80, unknown135, unk12C, unknownD8: GUESS(low) STANDIN
#pragma once
#include "TES.h"
#include "../bscore/BSSpinLock.h"

extern BSSpinLock g_havokUpdateLock_7815b0;

class Owner7815b0 {
public:
    TESWorldSpace* GetWorldSpace() const;
    bool Function1a2200(const Function1a2200Arg* a_arg, bool a_flag) const;
    void ResumeMasterFileLoads();
    void CancelMasterFileLoads();
    TESLandTexture* GetLandTexture(const NiPoint3& coord);
    unsigned int GetLandMaterialType(const NiPoint3& coord);
    Owner7815b0* ScalarDeletingDestructor(unsigned a_flags);
    void Function1a18f0(bool a_flag1, bool a_flag2);
    void Function1a5d30(TESObjectREFR* a_ref, void* a_arg2, void* a_arg3, bool a_arg4, void* a_arg5);
    void Function1ab460(TESObjectCELL* a_cell);
    void Function1ab800(bool a_flag1, bool a_flag2);
    std::uint32_t PurgeInteriorBuffer(bool a_checkAttached);
    void PurgeBufferedCells();
    void UpdateFadeNodesForAttachedCells();
    void Function7815b0(bool a_lock);
    void Function1a1f10(TESWorldSpace* a_worldSpace);
    TESObjectCELL* GetLoadedCell(std::int32_t a_x, std::int32_t a_y);
    void AddGrassForGrid();
    void RemoveGrassForGrid();
    void Function1a6070();
    void Function1a7fb0();
    void Function1a8150();
    void InitDistantTextureBlending();
    void ActivateAllSubmergedReferencesIslands();
    void UpdateLandLODBlendFlags();

    unsigned char unknown00[0x78];
    GridCellArray* gridCells;         // 078
    unsigned char unknown80[0x30];
    std::int32_t currentGridX;        // 0B0
    std::int32_t currentGridY;        // 0B4
    std::int32_t currentQueuedX;      // 0B8
    std::int32_t currentQueuedY;      // 0BC
    TESObjectCELL* interiorCell;      // 0C0
    TESObjectCELL** interiorBuffer;   // 0C8
    TESObjectCELL** exteriorBuffer;   // 0D0
    unsigned char unknownD8[0x54];
    std::uint32_t unk12C;             // 12C
    unsigned char unknown130[4];
    unsigned char unk134;             // 134
    unsigned char unknown135[0x13];
    TESWorldSpace* worldSpace;        // 148
};
static_assert(offsetof(Owner7815b0, gridCells) == 0x78, "Owner7815b0 grid cells offset");
static_assert(offsetof(Owner7815b0, interiorCell) == 0xC0, "Owner7815b0 interior cell offset");
static_assert(offsetof(Owner7815b0, interiorBuffer) == 0xC8, "Owner7815b0 interior buffer offset");
static_assert(offsetof(Owner7815b0, currentGridX) == 0xB0, "Owner7815b0 grid x offset");
static_assert(offsetof(Owner7815b0, exteriorBuffer) == 0xD0, "Owner7815b0 exterior buffer offset");
static_assert(offsetof(Owner7815b0, unk12C) == 0x12C, "Owner7815b0 unk12C offset");
static_assert(offsetof(Owner7815b0, unk134) == 0x134, "Owner7815b0 unk134 offset");
static_assert(offsetof(Owner7815b0, worldSpace) == 0x148, "Owner7815b0 worldspace offset");
