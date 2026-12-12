// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundNode::CreateClone, BSMultiBoundNode::LoadBinary, BSMultiBoundNode::UpdateDownwardPass, BSMultiBoundNode::UpdateWorldBound, BSMultiBoundNode::OnVisible, BSMultiBoundNode::GetMultiBoundRoom, BSMultiBoundNode::QPointWithin, BSMultiBoundNode::multiBound, BSMultiBoundNode::cullingMode, BSMultiBoundNode::lastAccumTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::CheckBound, BSMultiBoundNode::CopyMembers, BSMultiBoundNode::CreateObject: SYMBOLS(fo4-pdb); names permitted by the 2026-11-22 decision in docs/authorizations.md
// BSMultiBoundNode::Functionff3490: GUESS(low)
#pragma once

#include "BSMultiBound_fcdb70.h"

class BSMultiBoundNode : public BSNiNode
{
public:
    BSMultiBoundNode();
    ~BSMultiBoundNode() override;  // 00

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static NiObject* CreateObject();
    static NiObject* Functionff3490();
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void      LoadBinary(NiStream& a_stream) override;            // 18
    void      UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2C
    void      UpdateWorldBound() override;                        // 2F
    void      OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override;  // 34
    virtual BSMultiBoundRoom* GetMultiBoundRoom();                            // 3E
    virtual bool              QPointWithin(const NiPoint3& a_point);          // 3F
    virtual std::uint32_t     CheckBound(const BSMultiBound& a_targetBound);  // 40
    virtual std::uint32_t     CheckBound(const NiBound& a_targetBound);       // 41

    void CopyMembers(BSMultiBoundNode* a_dest, NiCloningProcess& a_cloning);

    NiPointer<BSMultiBound> multiBound;     // 128
    BSCPCullingType         cullingMode;    // 130
    // BSMultiBoundNode::lastAccumFrame: GUESS(low); open guess. The community header has only the float lastAccumTime at this offset; the frame-counter view is unverified.
    union
    {
        float         lastAccumTime;
        std::uint32_t lastAccumFrame;
    };  // 134
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");
