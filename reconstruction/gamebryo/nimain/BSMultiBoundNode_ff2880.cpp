// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers, and the sibling lines are shape hints with no body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp:2773 (hint only; no similar body)
// 0xff2880 BSMultiBoundNode::CreateClone
// CI hash: 0xff2880 ?CreateClone@BSMultiBoundNode@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xff2990 BSMultiBoundNode::CopyMembers
// CI hash: 0xff2990 ?CopyMembers@BSMultiBoundNode@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// 0xff2a20 BSMultiBoundNode::LoadBinary
// CI hash: 0xff2a20 ?LoadBinary@BSMultiBoundNode@@UEAAXAEAVNiStream@@@Z
// 0xff2c00 BSMultiBoundNode::CreateObject
// CI hash: 0xff2c00 ?CreateObject@BSMultiBoundNode@@SAPEAVNiObject@@XZ
// 0xff2c90 BSMultiBoundNode::BSMultiBoundNode
// CI hash: 0xff2c90 ??0BSMultiBoundNode@@QEAA@XZ
// 0xff2db0 BSMultiBoundNode::OnVisible
// CI hash: 0xff2db0 ?OnVisible@BSMultiBoundNode@@UEAAXAEAVNiCullingProcess@@H@Z
// 0xff2f50 BSMultiBoundNode::UpdateWorldBound
// CI hash: 0xff2f50 ?UpdateWorldBound@BSMultiBoundNode@@UEAAXXZ
// 0xff3490 BSMultiBoundNode::Functionff3490
// CI hash: 0xff3490 ?Functionff3490@BSMultiBoundNode@@SAPEAVNiObject@@XZ
// 0xff3620 BSMultiBoundNode::dtor_deleting
// CI hash: 0xff3620 ??_GBSMultiBoundNode@@UEAAPEAXI@Z
#include "BSMultiBoundNode_ff2880.h"

NiObject* BSMultiBoundNode::CreateClone(NiCloningProcess& a_cloning)
{
    BSMultiBoundNode* copy = new BSMultiBoundNode();
    CopyMembers(copy, a_cloning);
    return copy;
}

NiObject* BSMultiBoundNode::CreateObject()
{
    return new BSMultiBoundNode();
}

NiObject* BSMultiBoundNode::Functionff3490()
{
    return new BSMultiBoundNode();
}

void BSMultiBoundNode::CopyMembers(BSMultiBoundNode* a_dest, NiCloningProcess& a_cloning)
{
    BSNiNode::CopyMembers(a_dest, a_cloning);
    a_dest->multiBound = static_cast<BSMultiBound*>(multiBound->CreateClone(a_cloning));
    a_dest->cullingMode = cullingMode;
}

void BSMultiBoundNode::LoadBinary(NiStream& a_stream)
{
    NiNode::LoadBinary(a_stream);
    a_stream.ReadLinkID();
    if (a_stream.bsVersion >= 0x4E) {
        std::uint32_t mode;
        a_stream.iStr->Read(mode);
        cullingMode = static_cast<BSCPCullingType>(mode);
    }
}

BSMultiBoundNode::BSMultiBoundNode()
    : BSNiNode()
    , multiBound(nullptr)
    , cullingMode(BSCPCullingType::kNormal)
    , lastAccumTime(0.0f)
{
}

void BSMultiBoundNode::OnVisible(NiCullingProcess& a_process, std::int32_t)
{
    if (children._size == 0) {
        return;
    }

    auto& cullProcess = static_cast<BSCullingProcess&>(a_process);
    BSCPCullingType savedMode = cullProcess.cullMode;
    if (!GetFlagBit(11) && savedMode != BSCPCullingType::kAllPass &&
        savedMode != BSCPCullingType::kIgnoreMultiBounds && multiBound) {
        std::int32_t cullResult = static_cast<std::int32_t>(multiBound->data->unk10);
        if (savedMode == BSCPCullingType::kForceMultiBoundsNoUpdate) {
            cullResult = multiBound->data->WithinFrustum(cullProcess.frustumPlanes) ? 1 : 2;
        } else {
            std::uint32_t frame = g_cullingFrameCounter->GetFrameCount();
            if (lastAccumFrame != frame) {
                cullResult = 0;
                lastAccumFrame = frame;
            }
        }
        switch (cullResult) {
        case 0: {
            const bool within = multiBound->data->WithinFrustum(cullProcess.frustumPlanes);
            multiBound->data->unk10 = within ? 1u : 2u;
            if (!within) {
                return;
            }
            break;
        }
        case 1:
            break;
        default:
            return;
        }
    }

    if (cullingMode == BSCPCullingType::kAllPass && savedMode != BSCPCullingType::kIgnoreMultiBounds) {
        cullProcess.cullMode = BSCPCullingType::kAllPass;
    }
    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* child = children._data[i];
        if (child) {
            child->Cull(a_process, -1);
        }
    }
    cullProcess.cullMode = savedMode;
}

void BSMultiBoundNode::UpdateWorldBound()
{
    if (multiBound && multiBound->data) {
        multiBound->data->GetNiBound(worldBound);
        return;
    }

    worldBound.radiusBits = 0;
    std::uint32_t count = children._freeIdx;
    std::uint32_t i = 0;
    for (; i < count; ++i) {
        NiAVObject* child = children._data[i];
        if (child && child->worldBound.radiusBits != 0) {
            worldBound.SetCenterAndRadius(child->worldBound.center, child->worldBound.radius);
            ++i;
            break;
        }
    }
    for (; i < count; ++i) {
        NiAVObject* child = children._data[i];
        if (child && child->worldBound.radiusBits != 0) {
            worldBound.Merge(&child->worldBound);
        }
    }
}

BSMultiBoundNode::~BSMultiBoundNode()
{
    multiBound = nullptr;
}
