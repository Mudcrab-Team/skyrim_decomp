// Source exposure: mixed (binary-analysis of the pinned image, community-headers, symbol-tables, sibling-fnv).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction for TESWorldSpace.obj from the pinned image listing and cited declarations.
// Adapted bodies: ClearMultiBoundRefs and GetOffsetData follow the FNV sibling bodies cited below; Function312f10 follows the F3 sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1237
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1089
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:37295
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x30ebe0 TESWorldSpace::ReleaseCell
// CI hash: 0x30ebe0 ?ReleaseCell@TESWorldSpace@@QEAAXPEAVTESObjectCELL@@@Z
// 0x30f470 TESWorldSpace::ClearMultiBoundRefs
// CI hash: 0x30f470 ?ClearMultiBoundRefs@TESWorldSpace@@QEAAXXZ
// 0x310470 TESWorldSpace::Function310470
// CI hash: 0x310470 ?Function310470@TESWorldSpace@@QEAAPEAVTESObjectREFR@@AEBUNiPoint3@@_N11@Z
// 0x310520 TESWorldSpace::Function310520
// CI hash: 0x310520 ?Function310520@TESWorldSpace@@QEAAXAEBUNiPoint3@@AEAPEAVTESObjectREFR@@1@Z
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
// 0x311510 TESWorldSpace::Function311510
// CI hash: 0x311510 ?Function311510@TESWorldSpace@@QEAAXPEAVTESObjectREFR@@@Z
// 0x3105a0 TESWorldSpace::Function3105a0
// CI hash: 0x3105a0 ?Function3105a0@TESWorldSpace@@QEAAPEAVTESObjectREFR@@AEBUNiPoint3@@@Z
// 0x313520 TESWorldSpace::Function313520
// CI hash: 0x313520 ?Function313520@TESWorldSpace@@QEAAXPEAURefSearchContext@1@@Z
// 0x3139b0 TESWorldSpace::Function3139b0
// CI hash: 0x3139b0 ?Function3139b0@TESWorldSpace@@QEAAXPEAX@Z
// 0x310230 TESWorldSpace::ClearPersistentRefData
// CI hash: 0x310230 ?ClearPersistentRefData@TESWorldSpace@@QEAAXXZ
// 0x30f620 TESWorldSpace::CreatePortalGraph
// CI hash: 0x30f620 ?CreatePortalGraph@TESWorldSpace@@QEAAPEAVBSPortalGraph@@XZ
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

void TESWorldSpace::ClearMultiBoundRefs()
{
    AutoMemContext context(0x6B);
    if (overlappedMultiboundMap) {
        auto* pos = overlappedMultiboundMap->GetFirstPos();
        while (pos) {
            std::uint32_t key = 0;
            BSSimpleList<TESObjectREFR*>* val = nullptr;
            overlappedMultiboundMap->GetNext(pos, key, val);
            if (val) {
                delete val;
            }
        }
        overlappedMultiboundMap->RemoveAll();
        delete overlappedMultiboundMap;
        overlappedMultiboundMap = nullptr;
    }
}

TESObjectREFR* TESWorldSpace::Function310470(const NiPoint3& a_pos, bool a_arg3, bool a_arg4, bool a_arg5)
{
    RefSearchContext ctx;
    ctx.position.x = a_pos.x;
    ctx.position.y = a_pos.y;
    ctx.position.z = a_pos.z;
    ctx.ref1 = nullptr;
    ctx.ref2 = nullptr;
    ctx.flag = a_arg5;
    ctx.dist1 = FLT_MAX;
    ctx.dist2 = FLT_MAX;
    Function313520(&ctx);
    if (a_arg4) {
        TESObjectREFR* result = ctx.ref2;
        if (a_arg3 && ctx.dist2 > ctx.dist1) {
            result = ctx.ref1;
        }
        return result;
    }
    return ctx.ref1;
}

void TESWorldSpace::Function310520(const NiPoint3& a_pos, TESObjectREFR*& a_out1, TESObjectREFR*& a_out2)
{
    RefSearchContext ctx;
    ctx.position.x = a_pos.x;
    ctx.position.y = a_pos.y;
    ctx.position.z = a_pos.z;
    ctx.dist1 = FLT_MAX;
    ctx.ref1 = nullptr;
    ctx.dist2 = FLT_MAX;
    ctx.ref2 = nullptr;
    ctx.flag = false;
    Function313520(&ctx);
    a_out1 = ctx.ref1;
    a_out2 = ctx.ref2;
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
        // Byte-swap pair before writing or reading big-endian TESFile header.
        a_data[0] = _byteswap_ushort(a_data[0]);
        // Byte-swap second word in big-endian TESFile pair.
        a_data[1] = _byteswap_ushort(a_data[1]);
    }
    const bool ok = Function1cdd10(a_data, 4);
    if (unk2E9) {
        // Restore host byte order after reading big-endian TESFile words.
        a_data[0] = _byteswap_ushort(a_data[0]);
        // Restore host byte order for second big-endian word.
        a_data[1] = _byteswap_ushort(a_data[1]);
    }
    return ok;
}

void TESWorldSpace::Function313520(RefSearchContext* a_ctx)
{
    BSAutoLock lock(g_persistentRefLock);
    void* context = a_ctx;
    fixedPersistentRefMap.table.Function313650(context);
}

void TESWorldSpace::Function3139b0(void* a_ctx)
{
    BSAutoLock lock(g_persistentRefLock);
    void* context = a_ctx;
    fixedPersistentRefMap.table.Function313810(context);
}

TESObjectREFR* TESWorldSpace::Function3105a0(const NiPoint3& a_pos)
{
    SmallRefSearchContext ctx;
    ctx.position.x = a_pos.x;
    ctx.position.y = a_pos.y;
    ctx.position.z = a_pos.z;
    ctx.bestDist = FLT_MAX;
    ctx.bestRef = nullptr;

    {
        BSAutoLock lock(g_persistentRefLock);
        void* ctxPtr = &ctx;
        fixedPersistentRefMap.table.Function313810(ctxPtr);
    }
    return ctx.bestRef;
}

void TESWorldSpace::Function311510(TESObjectREFR* a_ref)
{
    if (!a_ref) {
        return;
    }

    TESObjectCELL* sky = GetSkyCell();
    if (!sky) {
        return;
    }

    Actor* actor = (a_ref->formType == 0x3E) ? static_cast<Actor*>(a_ref) : nullptr;
    BGSLocation* oldLocation = actor ? actor->Function2f3b70() : nullptr;

    sky->Function2bfe20(a_ref);
    a_ref->Function2f1e50(nullptr, this);

    if (actor) {
        actor->Function676030();
        BGSLocation* newLocation = actor->Function2f3b70();
        if (newLocation != oldLocation) {
            ObjectRefPtr refPtr(a_ref);
            StoryEventManager* manager = Function1da8f0();
            LocationChangeEvent event{ refPtr, oldLocation, newLocation };
            manager->source108.Function2fabd0(&event);
        }
    }
}

void TESWorldSpace::ClearPersistentRefData()
{
    AutoMemContext context(0x6B);
    BSAutoLock lock(g_persistentRefLock);

    if (mobilePersistentRefs._data) {
        const std::uint32_t size = mobilePersistentRefs._size;
        if (size != 0) {
            auto* cur = static_cast<NiPointer<TESObjectREFR>*>(mobilePersistentRefs._data);
            std::size_t count = size;
            do {
                cur->~NiPointer();
                ++cur;
                --count;
            } while (count != 0);
        }
        mobilePersistentRefs.Deallocate();
        mobilePersistentRefs._size = 0;
    }

    fixedPersistentRefMap.ClearAndDestroyValues();
}

BSPortalGraph* TESWorldSpace::CreatePortalGraph()
{
    AutoMemContext context(0x1A);
    if (!portalGraph.get()) {
        portalGraph = new BSPortalGraph();
        portalGraph->worldID = GetFormID();
        unk138 = new NiTPointerMap<std::uint32_t, NiPointer<NiAVObject>>();
        unk140 = new NiTPointerMap<TESObjectCELL*, void*>();

        multiBoundNode = new NiNode();
        multiBoundNode->SetName(BSFixedString("MultiBoundNode Node"));
        g_shadowSceneNode->AttachSceneNode(8, multiBoundNode.get());

        portalSharedNode = new NiNode();
        portalSharedNode->SetName(BSFixedString("Portal-shared Node"));
        g_shadowSceneNode->AttachSceneNode(9, portalSharedNode.get());

        portalGraph->sharedNode = portalSharedNode.get();
    }
    return portalGraph.get();
}
