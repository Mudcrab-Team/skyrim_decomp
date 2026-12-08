// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; names from CharmedBaryon/CommonLibSSE-NG b93280e, meh321/AddressLibraryDatabase 0379cb6 and the 2013 linker map, the rest guessed
// Adapted bodies: none
// 0x30b710 TESWorldSpace::GetFormEditorID
// 0x314930 TESWorldSpace::~TESWorldSpace
// 0x30e8d0 TESWorldSpace::GetCellByPosition
// 0x30d050 TESWorldSpace::FindInFileFast
// 0x30e320 TESWorldSpace::ClearSharableData
// 0x310470 TESWorldSpace::FindClosestLandingZone
// 0x310520 TESWorldSpace::FindClosestLandingZones
#include "TESWorldSpace.h"
extern std::uint8_t kRecordFormType;

// The constructor is not compared: it is defined so that this unit emits the vftable and with
// it the deleting destructor, as the original unit did. Its body is a minimal stand-in.
TESWorldSpace::TESWorldSpace()
{
}

const char* TESWorldSpace::GetFormEditorID() const
{
    return editorID.c_str();
}

bool TESWorldSpace::IsParentForm()
{
    return true;
}

bool TESWorldSpace::FindInFileFast(TESFile* a_mod)
{
    OffsetData* offsetData = GetOffsetData();
    if (!a_mod || !a_mod->IsRecordFileLoaded() || !offsetData || offsetData->fileOffset == 0) {
        return false;
    }
    if (!a_mod->Seek(offsetData->fileOffset)) {
        return false;
    }
    return static_cast<std::uint32_t>(a_mod->GetFormType()) == kRecordFormType && a_mod->currentFormID == formID;
}

TESObjectCELL* TESWorldSpace::GetCellByPosition(const NiPoint3& a_pos) const
{
    const std::int32_t cellX = FloorToCell(a_pos.x);
    const std::int32_t cellY = FloorToCell(a_pos.y);
    if (cellX > 0x7FFF || cellY > 0x7FFF || cellX < -0x8000 || cellY < -0x8000) {
        return nullptr;
    }
    return CellAtCoordinates(cellX, cellY);
}

// Resets the data a child world space may take from its parent.
void TESWorldSpace::ClearSharableData()
{
    defaultLandHeight = -2048.0f;
    climate = nullptr;
    worldWater = nullptr;
    lodWater = nullptr;
    lodWaterHeight = 0.0f;
    defaultWaterHeight = 0.0f;
    model.SetModel(nullptr);
    worldMapData.usableWidth = 0;
    worldMapData.usableHeight = 0;
    worldMapData.nwCellX = 0;
    worldMapData.nwCellY = 0;
    worldMapData.seCellX = 0;
    worldMapData.seCellY = 0;
    worldMapData.cameraData.minHeight = 50000.0f;
    worldMapData.cameraData.maxHeight = 80000.0f;
    worldMapData.cameraData.initialPitch = 50.0f;
}

// The closer of the two landing zones nearest to a point, or the one asked for.
TESObjectREFR* TESWorldSpace::FindClosestLandingZone(const NiPoint3& a_pos, bool a_useFirst, bool a_useSecond, bool a_filter)
{
    FindClosestLandingZoneFunctor functor(a_pos, a_filter);
    ForEachLandingZone(functor);
    if (a_useSecond) {
        if (!a_useFirst) {
            return functor.secondMarker;
        }
        return functor.firstDistance < functor.secondDistance ? functor.firstMarker : functor.secondMarker;
    }
    return functor.firstMarker;
}

// The two landing zones nearest to a point.
void TESWorldSpace::FindClosestLandingZones(const NiPoint3& a_pos, TESObjectREFR*& a_first, TESObjectREFR*& a_second)
{
    FindClosestLandingZoneFunctor functor(a_pos, false);
    ForEachLandingZone(functor);
    a_first = functor.firstMarker;
    a_second = functor.secondMarker;
}
