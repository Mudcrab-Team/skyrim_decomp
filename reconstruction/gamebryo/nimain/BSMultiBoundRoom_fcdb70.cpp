// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers, and the sibling lines are shape hints with no body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od_ob1_variant.cpp:1139 (hint only; no similar body)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c20000_od.cpp:2204 (hint only; no similar body)
// 0xfcdb70 BSMultiBoundRoom::BSMultiBoundRoom
// CI hash: 0xfcdb70 ??0BSMultiBoundRoom@@QEAA@XZ
// 0xfcddd0 BSMultiBoundRoom::OnVisible
// CI hash: 0xfcddd0 ?OnVisible@BSMultiBoundRoom@@UEAAXAEAVNiCullingProcess@@H@Z
// 0xfcdf10 BSMultiBoundRoom::Functionfcdf10
// CI hash: 0xfcdf10 ?Functionfcdf10@BSMultiBoundRoom@@QEAAXPEAVBSOcclusionShape@@@Z
// 0xfcdfc0 BSMultiBoundRoom::Functionfcdfc0
// CI hash: 0xfcdfc0 ?Functionfcdfc0@BSMultiBoundRoom@@QEAAXPEAVBSOcclusionShape@@@Z
// 0xfce500 BSMultiBoundRoom::dtor_deleting
// CI hash: 0xfce500 ??_GBSMultiBoundRoom@@UEAAPEAXI@Z
#include "BSMultiBoundRoom_fcdb70.h"

BSMultiBoundRoom::BSMultiBoundRoom()
{
    flags |= 0x800u;
}

BSMultiBoundRoom::~BSMultiBoundRoom()
{
    portalList.RemoveAll();
    occluderList.RemoveAll();
    joinedMultiBoundList.RemoveAll();
    lights.Clear();
}

void BSMultiBoundRoom::OnVisible(NiCullingProcess& a_process, std::int32_t)
{
    if (children._size == 0 && portalList.count == 0) {
        return;
    }

    auto& cullProcess = static_cast<BSCullingProcess&>(a_process);
    BSPortalGraphEntry* entry = cullProcess.unk30190;
    BSCompoundFrustum* frustum = nullptr;
    BSCompoundFrustum* prevFrustum = cullProcess.compoundFrustum;
    if (entry) {
        frustum = entry->FindVisibility(this);
    }
    BSCPCullingType prevCullMode = cullProcess.cullMode;

    if (!frustum && prevCullMode != BSCPCullingType::kAllPass && prevCullMode != BSCPCullingType::kIgnoreMultiBounds) {
        return;
    }

    BSCPCullingType roomCullMode = cullingMode;
    if (roomCullMode != BSCPCullingType::kAllPass && roomCullMode != BSCPCullingType::kIgnoreMultiBounds) {
        if (frustum) {
            frustum->Prethread();
        }
        cullProcess.compoundFrustum = frustum;
    }

    if (prevCullMode != BSCPCullingType::kIgnoreMultiBounds &&
        prevCullMode != BSCPCullingType::kForceMultiBoundsNoUpdate) {
        cullProcess.cullMode = roomCullMode;
    }

    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* child = children._data[i];
        if (child) {
            child->Cull(a_process, -1);
        }
    }

    cullProcess.cullMode = prevCullMode;
    if (prevCullMode != BSCPCullingType::kAllPass && prevCullMode != BSCPCullingType::kIgnoreMultiBounds) {
        cullProcess.compoundFrustum = prevFrustum;
    }
}

void BSMultiBoundRoom::Functionfcdf10(BSOcclusionShape* a_occluder)
{
    if (a_occluder) {
        occluderList.AddTail(a_occluder);
    }
}

void BSMultiBoundRoom::Functionfcdfc0(BSOcclusionShape* a_occluder)
{
    if (a_occluder) {
        occluderList.Remove(a_occluder);
    }
}
