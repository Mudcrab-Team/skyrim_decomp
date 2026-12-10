// Source exposure: mixed (pinned listing, community names and the labelled sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction and the sibling adaptations cited below.
// Adapted bodies: GetLandMaterialType, ResumeMasterFileLoads and CancelMasterFileLoads (author-permission).
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:158 (TES::GetLandMaterialType)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:702 (TES::ResumeMasterFileLoads)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:695 (TES::CancelMasterFileLoads)
// TES::GetLandMaterialType, TES::ResumeMasterFileLoads, TES::CancelMasterFileLoads: SIBLING(fo4-private@1b765c70, author-permission)
// TES deleting destructor owner and allocation size: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::ScalarDeletingDestructor, DestroyTES, FreeTES: GUESS(low) STANDIN
// Function1a2200, Function1a2200Arg: GUESS(low)
// 0x1a59d0 TES::GetLandMaterialType
// 0x1a46a0 TES::ResumeMasterFileLoads
// 0x1a4670 TES::CancelMasterFileLoads
// 0x1a2200 TES::Function1a2200
// 0x1b4660 TES::ScalarDeletingDestructor
// CI hash: 0x1b4660 ?ScalarDeletingDestructor@TES@@QEAAPEAV1@I@Z
// 0x1a2610 TES::GetWorldSpace
// TESWorldSpace, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::UnloadCell: CRASHLOGGER_PDB(59818@2026.10.24)
// Function30fa00, Function5267c0, dataHandler, a_flag1, a_flag2: GUESS(low)
// Function1b3290, Functioncdd6d0: GUESS(low)
// TESWorldSpace::GetSkyCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_uGridsToLoad, IsAttached: GUESS(low)
// iTempInteriorBufferSize: SYMBOLS(fo4-pdb)
// 0x1a18f0 TES::Function1a18f0
// CI hash: 0x1a18f0 ?Function1a18f0@TES@@QEAAX_N0@Z
// 0x1a1da0 TES::PurgeBufferedCells
// CI hash: 0x1a1da0 ?PurgeBufferedCells@TES@@QEAAXXZ
// 0x1a8080 TES::UpdateFadeNodesForAttachedCells
// CI hash: 0x1a8080 ?UpdateFadeNodesForAttachedCells@TES@@QEAAXXZ
// 0x1ab660 TES::PurgeInteriorBuffer
// CI hash: 0x1ab660 ?PurgeInteriorBuffer@TES@@QEAAI_N@Z
#include "TES.h"
#include "../bscore/MemoryLevelManager.h"
#include "../bscore/MemoryManager.h"
#include "../skyrim_shared/world/GridCellArray_226c40.h"


class TESWorldSpace
{
public:
    void Function30fa00();
    TESObjectCELL* GetSkyCell();
};

class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);
};

void Function5267c0(void* a_arg);

// Both callees are known only by position.
void Function1b3290(TES** a_tes);
void Functioncdd6d0(MemoryManager& a_manager, void* a_ptr) noexcept;

extern TESDataHandler* dataHandler;
extern std::uint32_t   iTempInteriorBufferSize;
extern std::uint32_t   g_uGridsToLoad;

// Return the worldspace containing the current exterior grid.
TESWorldSpace* TES::GetWorldSpace() const
{
    return worldSpace;
}

namespace {
constexpr unsigned kReleaseStorage = 1u;
constexpr std::size_t kTESAllocationSize = 704;
}
unsigned int TES::GetLandMaterialType(const NiPoint3& coord)
{
    TESLandTexture* texture = GetLandTexture(coord);
    return texture ? texture->GetHavokMaterialType() : 0;
}

void TES::ResumeMasterFileLoads() { BGSDynamicPersistenceManager::instance->Resume(); }
void TES::CancelMasterFileLoads() { loader->CancelAllCellLoads(); BGSDynamicPersistenceManager::instance->Pause(); }

bool TES::Function1a2200(const Function1a2200Arg* a_arg, bool a_flag) const
{
    if (!a_arg) {
        return false;
    }
    switch (a_arg->kind) {
    case 3:
    case 4:
    case 5:
        return !a_flag;
    case 6:
    case 7:
        return true;
    default:
        return false;
    }
}

// Callee known only by position: looks the named resource up and fills the pointer.
int Functionfd39a0(const char* a_name, NiPointer<NiRefObject>& a_out, bool a_flag,
                   int a_arg4, int a_arg5, bool a_arg6, bool a_arg7);

// 0x1a44d0: replaces the held object with the one the name lookup returns, when it succeeds.
// Code origin: original reconstruction from the pinned image listing
void TES::Function1a44d0(const char* a_name, NiPointer<NiRefObject>* a_out, void* a_arg4, bool a_flag)
{
    (void)a_arg4;
    *a_out = nullptr;
    NiPointer<NiRefObject> p;
    if (Functionfd39a0(a_name, p, !a_flag, 0, 3, false, false) == 0) {
        *a_out = p;
    }
}

// Run the complete destructor, then release the allocation when requested.
TES* TES::ScalarDeletingDestructor(unsigned a_flags)
{
    DestroyTES(this);
    if (a_flags & kReleaseStorage) {
        FreeTES(this, kTESAllocationSize);
    }
    return this;
}

// Detaches the loaded grid, unloads an interior cell that is not buffered and trims the buffer.
void TES::Function1a18f0(bool a_flag1, bool a_flag2)
{
    if (!a_flag1) {
        Function5267c0(nullptr);
    }
    if (!a_flag1 || interiorCell) {
        if (worldSpace) {
            worldSpace->Function30fa00();
        }
    }

    if ((!a_flag1 || interiorCell) && dataHandler) {
        gridCells->DetachAll();
    }

    Function1ab800(a_flag1, false);

    if (interiorCell && !a_flag1) {
        bool buffered = false;
        for (std::uint32_t i = 0; i < iTempInteriorBufferSize; ++i) {
            if (interiorBuffer[i] == interiorCell) {
                buffered = true;
                break;
            }
        }
        if (!buffered) {
            dataHandler->UnloadCell(interiorCell);
        }
    }

    PurgeInteriorBuffer(a_flag1);
    unk134 = 1;

    if (!a_flag1 && !a_flag2) {
        interiorCell = nullptr;
    }
}

// Runs the buffered-cell purge with the memory systems prepared, then hands freed memory back.
void TES::PurgeBufferedCells()
{
    {
        TES* self = this;
        MemoryLevelManager& manager = MemoryLevelManager::Instance();
        MemoryLevelManager::MEM_FREE_DATA data;
        manager.BeginMemoryFree(data, false, true);
        Function1b3290(&self);
        manager.Function6649c0();
        manager.EndMemoryFree(data);
    }
    Functioncdd6d0(MemoryManager::Instance(), nullptr);
}

static inline bool IsAttached(const TESObjectCELL* a_cell)
{
    return a_cell->cellState == TESObjectCELL::CellState::kAttached;
}

// Refreshes every attached cell: the interior, the grid and the sky cell.
void TES::UpdateFadeNodesForAttachedCells()
{
    if (!dataHandler) {
        return;
    }

    if (interiorCell && IsAttached(interiorCell)) {
        interiorCell->Function2bfb10();
    }

    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
            if (cell && IsAttached(cell)) {
                cell->Function2bfb10();
            }
        }
    }

    if (worldSpace) {
        TESObjectCELL* skyCell = worldSpace->GetSkyCell();
        if (skyCell && IsAttached(skyCell)) {
            skyCell->Function2bfb10();
        }
    }
}

// Unloads the buffered interior cells that nothing holds and returns how many went.
// noinline: own body at 0x1ab660; the image calls it from 0x1a18f0
__declspec(noinline) std::uint32_t TES::PurgeInteriorBuffer(bool a_checkAttached)
{
    std::uint32_t purged = 0;
    for (std::uint32_t i = 0; i < iTempInteriorBufferSize; ++i) {
        TESObjectCELL* cell = interiorBuffer[i];
        if (cell) {
            if ((!a_checkAttached || !interiorCell || cell != interiorCell) && !cell->IsReferenceListLocked()) {
                dataHandler->UnloadCell(interiorBuffer[i]);
                interiorBuffer[i] = nullptr;
                ++purged;
            }
        }
    }
    return purged;
}

// View of the land record's attachment pointer used by InitDistantTextureBlending.
struct LandView
{
    std::uint8_t unk00[0x40];
    void* field40;  // 40
};

// Both callees are known only by position.
class TESObjectCELL;
class TESObjectLAND;
TESObjectLAND* GetLand(TESObjectCELL* a_cell);
void Function2b2c60(TESObjectLAND* a_land);

// 0x1aa1a0: asks every land record of every grid cell to initialise its distant texture blending.
void TES::InitDistantTextureBlending()
{
    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
            if (!cell) {
                continue;
            }
            TESObjectLAND* land = GetLand(cell);
            if (land && reinterpret_cast<LandView*>(land)->field40) {
                Function2b2c60(GetLand(cell));
            }
        }
    }
}


// View of the grid cell's kind byte read by Function1a6070.
struct CellView
{
    std::uint8_t unk00[0x44];
    std::uint8_t kind;  // 44
};

// Callees known only by position.
class ShadowSceneNode
{
public:
    void ClearLights_Flagged(bool a_clear, bool a_keepArrays);
};
extern ShadowSceneNode* gShadowSceneNode;
void Function2c18e0(TESObjectCELL* a_cell, bool a_flag);

// 0x1a6070: marks every grid cell of the wanted kind and the sky cell, then notifies the loader.
void TES::Function1a6070()
{
    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
            if (cell && reinterpret_cast<CellView*>(cell)->kind == 7) {
                Function2c18e0(cell, true);
            }
        }
    }
    if (worldSpace) {
        TESObjectCELL* skyCell = worldSpace->GetSkyCell();
        if (skyCell && reinterpret_cast<CellView*>(skyCell)->kind == 7) {
            Function2c18e0(skyCell, true);
        }
    }
    gShadowSceneNode->ClearLights_Flagged(true, true);
}

// Owner of the callback run before a buffered cell is dropped.
class ReferenceListOwner
{
public:
    void Function1bbc80();
};
extern ReferenceListOwner* gReferenceListOwner;

// 0x1a6ec0: drops one cell from the interior buffer and compacts the buffer.
void TES::Function1a6ec0(TESObjectCELL* a_cell)
{
    std::uint32_t index = 0;
    for (; index < iTempInteriorBufferSize; ++index) {
        if (a_cell == interiorBuffer[index]) {
            gReferenceListOwner->Function1bbc80();
            interiorBuffer[index] = nullptr;
            break;
        }
    }
    while (index < iTempInteriorBufferSize - 1) {
        interiorBuffer[index] = interiorBuffer[index + 1];
        ++index;
    }
    interiorBuffer[iTempInteriorBufferSize - 1] = nullptr;
}


// Callee known only by position.
void Function2bf910(TESObjectCELL* a_cell, bool a_flag);

// 0x1a7fb0: clears the wanted flag on the interior, grid and sky cells.
void TES::Function1a7fb0()
{
    if (!gReferenceListOwner) {
        return;
    }
    TESObjectCELL* interior = interiorCell;
    if (interior && reinterpret_cast<CellView*>(interior)->kind == 7) {
        Function2bf910(interior, false);
    }
    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
            if (cell && reinterpret_cast<CellView*>(cell)->kind == 7) {
                Function2bf910(cell, false);
            }
        }
    }
    if (worldSpace) {
        TESObjectCELL* skyCell = worldSpace->GetSkyCell();
        if (skyCell && reinterpret_cast<CellView*>(skyCell)->kind == 7) {
            Function2bf910(skyCell, false);
        }
    }
}

