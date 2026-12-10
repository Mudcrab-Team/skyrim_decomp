// Source exposure: mixed (sibling source; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted in part: GetOffsetData (momusdigital/fnv_decomp@2b07cb3e) and Function312f10 (momusdigital/f3_decomp@f5bac1b5) are adapted bodies, labelled below; the other functions are an original reconstruction for TESWorldSpace.obj from the pinned image listing and cited declarations.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 (CC0-1.0) as permitted sibling pins.
// Adapted bodies: GetOffsetData follows the FNV sibling body cited below; Function312f10 follows the F3 sibling body cited below (CC0-1.0); the sibling names differ from these names, so the names carry the labels of the header.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1089
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:37295
// TESWorldSpace::GetOffsetData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) ; labels the body
// TESWorldSpace::Function312f10: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) ; labels the body
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x30ebe0 TESWorldSpace::ReleaseCell
// CI hash: 0x30ebe0 ?ReleaseCell@TESWorldSpace@@QEAAXPEAVTESObjectCELL@@@Z
// 0x3106f0 TESWorldSpace::Function3106f0
// CI hash: 0x3106f0 ?Function3106f0@TESWorldSpace@@QEAAXPEAVTESObjectREFR@@@Z
// 0x310830 TESWorldSpace::Function310830
// CI hash: 0x310830 ?Function310830@TESWorldSpace@@QEAAPEAVTESObjectCELL@@XZ
// 0x312f10 TESWorldSpace::Function312f10
// CI hash: 0x312f10 ?Function312f10@TESWorldSpace@@QEAA_NAEBUNiPoint3@@@Z
// 0x313020 TESWorldSpace::GetOffsetData
// CI hash: 0x313020 ?GetOffsetData@TESWorldSpace@@QEAAPEAUOFFSET_DATA@1@PEAVTESFile@@@Z
// 0x3134a0 TESWorldSpace::Function3134a0
// CI hash: 0x3134a0 ?Function3134a0@TESWorldSpace@@SAIPEAVTESForm@@@Z
// 0x313ae0 TESFile::Function313ae0
// CI hash: 0x313ae0 ?Function313ae0@TESFile@@QEAA_NPEAG@Z
#include "TESWorldSpace_30e510.h"

void TESWorldSpace::ReleaseCell(TESObjectCELL* a_cell)
{
    AutoMemContext context(0x6B);
    if (!a_cell || (a_cell->cellFlags & 1)) {
        return;
    }

    std::int32_t cellX;
    std::int32_t cellY;
    a_cell->GetCoordinates(cellX, cellY);
    const std::int32_t key =
        (static_cast<std::int32_t>(static_cast<std::int16_t>(cellX)) << 16) |
        static_cast<std::uint16_t>(cellY);

    BSWriteLockGuard lock(g_worldSpaceLock);
    TESObjectCELL* existing;
    if (cellMap.GetAt(key, existing) && a_cell == existing) {
        cellMap.Remove(key);
        a_cell->SetExteriorWorldSpace(nullptr);
    }
}

void TESWorldSpace::Function3106f0(TESObjectREFR* a_ref)
{
    if (!a_ref || (static_cast<std::uint8_t>(a_ref->formFlags >> 14) & 1u)) {
        return;
    }

    TESObjectCELL* cell = nullptr;
    {
        AutoMemContext context(0x6A);
        if (!persistentCell) {
            TESObjectCELL* created = new TESObjectCELL();
            created->Function2bb150(true);
            created->Function2bbc80();
            AddCell(created);
        }
        cell = persistentCell;
    }
    cell->Function2d6f80(a_ref, false);
}

TESObjectCELL* TESWorldSpace::Function310830()
{
    AutoMemContext context(0x6A);
    if (!persistentCell) {
        TESObjectCELL* created = new TESObjectCELL();
        created->Function2bb150(true);
        created->Function2bbc80();
        AddCell(created);
    }
    return persistentCell;
}

bool TESWorldSpace::Function312f10(const NiPoint3& a_pos)
{
    if (!(flags & 4)) {
        return true;
    }
    NiPoint2 point;
    point.Function259200(a_pos.x, a_pos.y);
    bool found = false;
    for (TESRegionList* node = g_dataHandler->regionList; node && node->head.item; node = node->Next()) {
        TESRegion* region = node->head.item;
        if (region->Enabled() && !region->Disabled() && region->worldSpace == this) {
            for (BSSimpleList<TESRegionPointList*>* shape = region->pointLists; shape; shape = shape->next) {
                if (!shape->item) {
                    break;
                }
                if (shape->item->IsInsideRegion(point)) {
                    found = true;
                }
            }
        }
    }
    return found;
}

TESWorldSpace::OFFSET_DATA* TESWorldSpace::GetOffsetData(TESFile* a_file)
{
    OFFSET_DATA* result = nullptr;
    TESFile* current = a_file;
    while (current && current->Function1ce8b0()) {
        current = current->Function1ce8b0();
    }
    if (!offsetDataMap.GetAt(current, result)) {
        result = nullptr;
    }
    return result;
}

std::uint32_t TESWorldSpace::Function3134a0(TESForm* a_form)
{
    if (a_form) {
        a_form->InitItemImpl();
    }
    return 1;
}

bool TESFile::Function313ae0(std::uint16_t* a_data)
{
    if (unk2E9 && unk2A0 < 4) {
        // guess: converts the two words of a big-endian TESFile header before the call.
        a_data[0] = _byteswap_ushort(a_data[0]);
        // same conversion for the second word
        a_data[1] = _byteswap_ushort(a_data[1]);
    }
    const bool ok = Function1cdd10(a_data, 4);
    if (unk2E9) {
        // guess: converts the two words back to host byte order.
        a_data[0] = _byteswap_ushort(a_data[0]);
        // same conversion for the second word
        a_data[1] = _byteswap_ushort(a_data[1]);
    }
    return ok;
}
