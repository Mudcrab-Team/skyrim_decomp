// Source exposure: mixed (pinned image listing, community headers, CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES::GetLandHeight, TES::GetLandTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::GetLandNormal, TES::GetLandColor, TES::CreateTextureImage: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfd39a0: GUESS(low)
// TES::Function1a4170, TES::Function1a45c0, TES::Function1a4900, TES::Function1a4a30, TES::Function1a4b80, TES::Function1a5760, TES::Function1a5cd0, TES::Function1a6980, TES::Function1a6af0, TES::Function1a6dd0, TES::Function1a6ec0, TES::Function1a71c0, FloatToIntFloor, PositionToLandGrid, PositionToLandFloored, EmptyString1a71c0: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes.cpp:2242 (the trace text in TES::Function1a4170; text only, the body is not adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:747 (the file suffix in TES::Function1a4b80; text only, the body is not adapted)
// 0x1a4170 TES::Function1a4170
// CI hash: 0x1a4170 ?Function1a4170@TES@@QEAAXPEAVTESObjectCELL@@I_K@Z
// 0x1a44d0 TES::CreateTextureImage
// CI hash: 0x1a44d0 ?CreateTextureImage@TES@@QEAAXPEBDAEAV?$NiPointer@VNiSourceTexture@@@@_N2@Z
// 0x1a45c0 TES::Function1a45c0
// CI hash: 0x1a45c0 ?Function1a45c0@TES@@QEAAXPEAVTESObjectCELL@@@Z
// 0x1a4900 TES::Function1a4900
// CI hash: 0x1a4900 ?Function1a4900@TES@@QEAAXXZ
// 0x1a4a30 TES::Function1a4a30
// CI hash: 0x1a4a30 ?Function1a4a30@TES@@QEAAXPEAVTESActorBase@@F@Z
// 0x1a4b80 TES::Function1a4b80
// CI hash: 0x1a4b80 ?Function1a4b80@TES@@QEAAXPEBD@Z
// 0x1a53d0 TES::GetLandHeight
// CI hash: 0x1a53d0 ?GetLandHeight@TES@@QEAA_NAEBUNiPoint3@@AEAM@Z
// 0x1a5510 TES::GetLandNormal
// CI hash: 0x1a5510 ?GetLandNormal@TES@@QEAA_NAEBUNiPoint3@@AEAU2@1@Z
// 0x1a5650 TES::GetLandColor
// CI hash: 0x1a5650 ?GetLandColor@TES@@QEAA_NAEBUNiPoint3@@AEAUNiColorA@@@Z
// 0x1a5760 TES::Function1a5760
// CI hash: 0x1a5760 ?Function1a5760@TES@@QEAAPEAVTESLandTexture@@AEBUNiPoint3@@@Z
// 0x1a5860 TES::GetLandTexture
// CI hash: 0x1a5860 ?GetLandTexture@TES@@QEAAPEAVTESLandTexture@@AEBUNiPoint3@@@Z
// 0x1a5cd0 TES::Function1a5cd0
// CI hash: 0x1a5cd0 ?Function1a5cd0@TES@@QEAAXPEAVSliceTESForm@@@Z
// 0x1a6980 TES::Function1a6980
// CI hash: 0x1a6980 ?Function1a6980@TES@@QEAAX_N@Z
// 0x1a6af0 TES::Function1a6af0
// CI hash: 0x1a6af0 ?Function1a6af0@TES@@QEAAX_N@Z
// 0x1a6dd0 TES::Function1a6dd0
// CI hash: 0x1a6dd0 ?Function1a6dd0@TES@@QEAAXPEAVTESObjectCELL@@_N@Z
// 0x1a6ec0 TES::Function1a6ec0
// CI hash: 0x1a6ec0 ?Function1a6ec0@TES@@QEAAXPEAVTESObjectCELL@@@Z
// 0x1a71c0 TES::Function1a71c0
// CI hash: 0x1a71c0 ?Function1a71c0@TES@@QEAAAEBUBSFixedString@@AEBUNiPoint3@@PEAVTESWorldSpace@@@Z
#include "TES_1a4170.h"

// Moves the player to a cell and steps calendar/process updates for cell testing.
void TES::Function1a4170(TESObjectCELL* a_cell, std::uint32_t a_testMask, std::uint64_t a_startTime)
{
    if (!a_cell) {
        return;
    }

    const std::uint32_t formID = a_cell->formID;
    if (a_cell->cellFlags & 1) {
        Obj1b5300::Function1b5300("Moving to interior cell %08X %s", formID, a_cell->GetFullName());
    } else {
        const char* name = a_cell->GetFullName();
        const std::int32_t y = a_cell->GetDataY();
        Obj1b5300::Function1b5300("Moving to exterior cell %08X (%i,%i) %s", formID, a_cell->GetDataX(), y, name);
    }

    GetTickCount();
    PlayerCharacter::singleton->CenterOnCell_Impl(nullptr, a_cell);
    g_ioManager->Functionfc6be0(5);
    GetTickCount();
    GetTickCount();

    if (!(a_cell->cellFlags & 1)) {
        a_cell->GetDataY();
        a_cell->GetDataX();
    }

    g_calendar->Function645d60(120.0f);
    ProcessLists::singleton->Function77abd0();
    ProcessLists::singleton->Update();
    ProcessLists::singleton->Function77abd0();
    ProcessLists::singleton->Function77d7b0();
    ProcessLists::singleton->Function77df10();
    ProcessLists::singleton->Function77e050();
}

// Updates loaded cell grid entry if the exterior cell lies within the loaded uGrids range.
void TES::Function1a45c0(TESObjectCELL* a_cell)
{
    if ((a_cell->cellFlags & 1) != 0) {
        return;
    }

    std::int32_t cellX;
    std::int32_t cellY;
    a_cell->GetCoordinates(cellX, cellY);

    const std::uint32_t gridSize = g_uGridsToLoad;
    const std::int32_t half = static_cast<std::int32_t>(gridSize >> 1);
    const std::int32_t gridX = half - currentGridX + cellX;
    const std::int32_t gridY = half - currentGridY + cellY;
    if (gridX >= 0 && gridX < static_cast<std::int32_t>(gridSize) && gridY >= 0 && gridY < static_cast<std::int32_t>(gridSize)) {
        std::int32_t coordX;
        std::int32_t coordY;
        a_cell->GetCoordinates(coordX, coordY);
        Function1aabb0(gridX, gridY, coordX, coordY);
    }
}

// Deletes all dead-count entries and clears the dead-count list under system allocation context.
void TES::Function1a4900()
{
    AutoMemContext memContext(0x5A);
    SliceBSSimpleList<DeadCountItem*>* node = &deadCount;
    while (node && node->item) {
        delete node->item;
        node = node->next;
    }
    deadCount.RemoveAll(nullptr, nullptr);
}

// Accumulates a dead-count entry for an actor base or prepends a new entry.
void TES::Function1a4a30(TESActorBase* a_actor, std::int16_t a_count)
{
    AutoMemContext memContext(0x5A);
    SliceBSSimpleList<DeadCountItem*>* node = &deadCount;
    while (node && node->item) {
        if (node->item->actor == a_actor) {
            node->item->count += a_count;
            return;
        }
        node = node->next;
    }

    DeadCountItem* entry = static_cast<DeadCountItem*>(MemoryManager::Instance().Allocate(sizeof(DeadCountItem), 0, false));
    entry->actor = a_actor;
    entry->count = a_count;
    deadCount.AddHead(entry, nullptr, nullptr);
}

// Appends the .hkx extension to a filename and loads physics data into the active bhkWorld.
void TES::Function1a4b80(const char* a_filename)
{
    if (!a_filename) {
        return;
    }

    bhkWorld* world = g_TES->interiorCell ? g_TES->interiorCell->GetbhkWorld() : *gExteriorbhkWorld;
    if (world) {
        char path[0x104];
        strcpy_s(path, 0x104, a_filename);
        strcat_s(path, 0x104, ".hkx");
        world->Function104dea0(path);
    }
}

namespace
{
    // Rounds a float down to the next lower integer (truncation corrected for negative values).
    inline std::int32_t FloatToIntFloor(float a_value)
    {
        std::int32_t truncated = static_cast<std::int32_t>(a_value);
        float floored = static_cast<float>(truncated);
        return static_cast<std::int32_t>((a_value - floored >= 0.0f) ? floored : floored - 1.0f);
    }

    // Floors a world position to integers; a position exactly on a 4096 boundary counts as the lower cell.
    inline void PositionToLandFloored(const NiPoint3& a_pos, std::int32_t& a_x, std::int32_t& a_y)
    {
        std::int32_t x = FloatToIntFloor(a_pos.x);
        std::int32_t y = FloatToIntFloor(a_pos.y);
        if ((x % 4096) == 0 && !(a_pos.x >= static_cast<float>(x))) {
            --x;
        }
        if ((y % 4096) == 0 && !(a_pos.y >= static_cast<float>(y))) {
            --y;
        }
        a_x = x;
        a_y = y;
    }

    // Converts a world position to land grid cell coordinates (4096 units per cell).
    inline void PositionToLandGrid(const NiPoint3& a_pos, std::int32_t& a_cellX, std::int32_t& a_cellY)
    {
        std::int32_t x;
        std::int32_t y;
        PositionToLandFloored(a_pos, x, y);
        a_cellX = x >> 12;
        a_cellY = y >> 12;
    }
}

// Queries terrain height at a world coordinate when its exterior cell and landscape are loaded.
bool TES::GetLandHeight(const NiPoint3& a_pos, float& a_height)
{
    std::int32_t cellX;
    std::int32_t cellY;
    PositionToLandGrid(a_pos, cellX, cellY);

    a_height = -2048.0f;
    TESObjectCELL* cell = GetCellAtGrid(cellX, cellY);
    if (!IsCellLoaded(cell, false) || (cell->cellFlags & 1) != 0 || !cell->worldSpace || cell->worldSpace->HasNoLandscape()) {
        return false;
    }
    return cell->Function2bcbf0()->Function2b04b0(a_pos, a_height);
}

// Queries terrain normal and tangent at a world coordinate when the containing cell is loaded.
bool TES::GetLandNormal(const NiPoint3& a_pos, NiPoint3& a_normal, NiPoint3& a_tangent)
{
    std::int32_t cellX;
    std::int32_t cellY;
    PositionToLandGrid(a_pos, cellX, cellY);

    a_normal.x = NiPoint3::ZERO.x;
    a_normal.y = NiPoint3::ZERO.y;
    a_normal.z = 1.0f;
    TESObjectCELL* cell = GetCellAtGrid(cellX, cellY);
    if (!IsCellLoaded(cell, false)) {
        return false;
    }
    return cell->Function2bcbf0()->Function2b1af0(a_pos, a_normal, a_tangent);
}

// Queries terrain vertex color at a world coordinate when the containing cell is loaded.
bool TES::GetLandColor(const NiPoint3& a_pos, NiColorA& a_color)
{
    std::int32_t cellX;
    std::int32_t cellY;
    PositionToLandGrid(a_pos, cellX, cellY);

    TESObjectCELL* cell = GetCellAtGrid(cellX, cellY);
    if (!IsCellLoaded(cell, false)) {
        return false;
    }
    return cell->Function2bcbf0()->Function2b09e0(a_pos, a_color);
}

// Queries terrain texture at a world coordinate when the containing cell is loaded.
TESLandTexture* TES::Function1a5760(const NiPoint3& a_pos)
{
    std::int32_t cellX;
    std::int32_t cellY;
    PositionToLandGrid(a_pos, cellX, cellY);

    TESObjectCELL* cell = GetCellAtGrid(cellX, cellY);
    if (!IsCellLoaded(cell, false)) {
        return nullptr;
    }
    return cell->Function2bcbf0()->Function2b0f50(a_pos);
}

// Queries terrain texture at a world coordinate with a 128-unit quad cache.
TESLandTexture* TES::GetLandTexture(const NiPoint3& a_pos)
{
    TESLandTexture* texture = nullptr;
    std::int32_t x;
    std::int32_t y;
    PositionToLandFloored(a_pos, x, y);

    const std::int32_t quadX = x - (x % 128);
    const std::int32_t quadY = y - (y % 128);
    if (quadX == g_landTexCacheX && quadY == g_landTexCacheY) {
        texture = g_landTexCache;
    } else {
        TESObjectCELL* cell = GetCellAtGrid(x >> 12, y >> 12);
        if (cell) {
            texture = cell->Function2bcbf0()->Function2aaa70(a_pos);
            if (texture) {
                g_landTexCache = texture;
                g_landTexCacheX = quadX;
                g_landTexCacheY = quadY;
            }
        }
    }
    return texture;
}

// Updates an actor's process level and submits it to the garbage collector when flagged.
void TES::Function1a5cd0(SliceTESForm* a_form)
{
    if (!a_form) {
        return;
    }

    Actor* actor = (a_form->formType == 0x3E) ? static_cast<Actor*>(a_form) : nullptr;
    if (actor) {
        bool changed;
        actor->UpdateProcessLevel(&changed, false, false);
        if (changed) {
            g_garbageCollector->Add(actor, true);
        }
    }
}

// Updates loaded exterior, interior, and sky cell visibility flags and triggers an upward scene update.
void TES::Function1a6980(bool a_flag)
{
    if (!TESDataHandler::singleton) {
        return;
    }

    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->Function227120(x, y);
            if (cell && cell->cellState == 7) {
                NiNode* cell3D = cell->GetCell3D();
                if (cell3D) {
                    NiAVObject* child = cell3D->GetChild1a6980(1);
                    if (child) {
                        if (a_flag) {
                            child->unkF4 |= 1;
                        } else {
                            child->unkF4 &= ~1;
                        }
                    }
                }
                cell->Function2c72b0(a_flag);
                bool flag = a_flag;
                cell->Function1acc70(&flag);
            }
        }
    }

    if (g_TES->interiorCell) {
        Function1b56c0(g_TES->interiorCell, a_flag);
    }
    if (g_TES->worldSpace) {
        TESObjectCELL* skyCell = g_TES->worldSpace->GetSkyCell();
        if (skyCell) {
            Function1b56c0(skyCell, a_flag);
        }
    }

    NiUpdateData updateData;
    updateData.flags = 0;
    updateData.time = 0.0f;
    objRoot->UpdateObjectUpwards(updateData);
}

// Updates loaded exterior, interior, and sky cell helper state and triggers an upward scene update.
void TES::Function1a6af0(bool a_flag)
{
    if (!TESDataHandler::singleton) {
        return;
    }

    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->Function227120(x, y);
            if (cell && cell->cellState == 7) {
                Function1b5740(cell, a_flag);
            }
        }
    }

    if (g_TES->interiorCell) {
        Function1b5740(g_TES->interiorCell, a_flag);
    }
    if (g_TES->worldSpace) {
        TESObjectCELL* skyCell = g_TES->worldSpace->GetSkyCell();
        if (skyCell) {
            Function1b5740(skyCell, a_flag);
        }
    }

    NiUpdateData updateData;
    updateData.flags = 0;
    updateData.time = 0.0f;
    objRoot->UpdateObjectUpwards(updateData);
}

// Removes a cell from the exterior cell buffer and optionally unloads it from TESDataHandler.
void TES::Function1a6dd0(TESObjectCELL* a_cell, bool a_unload)
{
    for (std::uint32_t i = 0; i < g_unk2077768; ++i) {
        if (a_cell == exteriorBuffer[i]) {
            gridCells->Function227aa0(a_cell);
            if (a_unload) {
                TESDataHandler::singleton->UnloadCell(a_cell);
            }
            exteriorBuffer[i] = nullptr;
            while (i < g_unk2077768 - 1) {
                exteriorBuffer[i] = exteriorBuffer[i + 1];
                ++i;
            }
            exteriorBuffer[g_unk2077768 - 1] = nullptr;
            return;
        }
    }
}

// Unloads a cell held in the interior cell buffer and closes the gap in the buffer.
void TES::Function1a6ec0(TESObjectCELL* a_cell)
{
    std::uint32_t i = 0;
    for (; i < g_unk2077750; ++i) {
        if (a_cell == interiorBuffer[i]) {
            TESDataHandler::singleton->UnloadCell(a_cell);
            interiorBuffer[i] = nullptr;
            break;
        }
    }
    while (i < g_unk2077750 - 1) {
        interiorBuffer[i] = interiorBuffer[i + 1];
        ++i;
    }
    interiorBuffer[g_unk2077750 - 1] = nullptr;
}

// Returns the shared empty fixed string.
static inline const BSFixedString& EmptyString1a71c0()
{
    static const BSFixedString empty("");
    return empty;
}

// Returns the fixed string that the world space gives for a position, or the empty string without a world space.
const BSFixedString& TES::Function1a71c0(const NiPoint3& a_pos, TESWorldSpace* a_world)
{
    TESWorldSpace* world = a_world ? a_world : worldSpace;
    return world ? world->Function30e510(a_pos) : EmptyString1a71c0();
}

// Clears the output texture, then loads the named texture into it unless the load fails.
void TES::CreateTextureImage(
    const char* a_path,
    NiPointer<NiSourceTexture>& a_outTexture,
    bool a_arg3,
    bool a_noCache)
{
    a_outTexture = static_cast<NiSourceTexture*>(nullptr);
    NiPointer<NiSourceTexture> temp;
    if (Functionfd39a0(a_path, temp, !a_noCache, false, 3, false, false) == 0) {
        a_outTexture = temp;
    }
}
