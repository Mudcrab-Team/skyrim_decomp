// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling; layouts, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1bd590 TESDataHandler::CreateHazardAtLocation
// Adapted bodies: CreateHazardAtLocation, FloorToFloat, from the cited sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_o2.cpp:71
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_f4.cpp:803 (FloorToFloat)
// TESDataHandler::CreateHazardAtLocation, FloorToFloat, spawnData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CellCoordinate, kCellShift, a_value, whole, hazard, cell, cellX, cellY: GUESS(low)
#include "TESDataHandler_1bd590.h"

namespace
{
    // A cell is a square with sides of 4096 units.
    constexpr std::int32_t kCellShift = 12;

    // Rounds down to a whole number.
    inline float FloorToFloat(float a_value)
    {
        const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
        return a_value - whole >= 0.0f ? whole : whole - 1.0f;
    }

    // The number of the cell that holds a coordinate, counted along that axis.
    inline std::int32_t CellCoordinate(float a_value)
    {
        return static_cast<std::int32_t>(FloorToFloat(a_value)) >> kCellShift;
    }
}

// Puts a hazard at a place in a world space, or in an interior cell when no world space is given, and gives back its handle.
// Without a hazard form or a cell, or when no hazard comes about, the handle names nothing.
BSPointerHandle<TESObjectREFR> TESDataHandler::CreateHazardAtLocation(TESBoundObject* a_object, const NiPoint3& a_location,
                                                                       TESObjectCELL* a_interior, TESWorldSpace* a_world,
                                                                       bool a_forcePersist)
{
    Hazard* hazard = nullptr;
    if (a_object && a_object->formType == FormType::Hazard) {
        TESObjectCELL* cell;
        if (a_world) {
            const std::int32_t cellX = CellCoordinate(a_location.x);
            const std::int32_t cellY = CellCoordinate(a_location.y);
            cell = a_world->Function1b4b50(cellX, cellY);
            if (!cell) {
                // NOTE: original asks for the player's world space here and does nothing with the answer.
                g_player3230778->GetWorldSpace();
            }
        } else {
            cell = a_interior;
        }
        if (cell) {
            SpawnData spawnData;
            spawnData.hazard = static_cast<BGSHazard*>(a_object);
            spawnData.cell = cell;
            spawnData.location = a_location;
            spawnData.mustSpawn = true;
            spawnData.persistent = a_forcePersist;
            hazard = Hazard::Spawn(spawnData);
        }
    }
    return GetHandle<TESObjectREFR>(hazard);
}
