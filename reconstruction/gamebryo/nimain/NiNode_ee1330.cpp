// Source exposure: mixed (community headers, symbol tables, sibling source, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and cited sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/ninode.cpp:1613 (CreateClone), :1497 (InsertChildAt), :2114 (DetachChildAt1), :1285 (SetAt1), :867 (UpdateControllers), :293 (UpdateSelectedDownwardPass), :1666 (UpdateWorldBound), :796 (UpdateRigidDownwardPass), :184 (UpdateTransformAndBounds), :1998 (SetSelectiveUpdateFlags), :452 (ProcessClone)
// Adapted bodies: NiNode::{CreateClone, InsertChildAt, DetachChildAt1, SetAt1, UpdateControllers, UpdateSelectedDownwardPass, UpdateWorldBound, UpdateRigidDownwardPass, UpdateTransformAndBounds, SetSelectiveUpdateFlags, ProcessClone} follow the shape of the sibling lines cited above.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0xee1330 NiNode::CreateClone
// CI hash: 0xee1330 ?CreateClone@NiNode@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0xee14a0 NiNode::CopyMembers
// CI hash: 0xee14a0 ?CopyMembers@NiNode@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// 0xee1860 NiNode::CreateObject
// CI hash: 0xee1860 ?CreateObject@NiNode@@SAPEAVNiObject@@XZ
// 0xee1940 NiNode::NiNode(std::uint32_t)
// CI hash: 0xee1940 ??0NiNode@@QEAA@I@Z
// 0xee19d0 NiNode::~NiNode
// CI hash: 0xee19d0 ??1NiNode@@UEAA@XZ
// 0xee1c70 NiNode::InsertChildAt
// CI hash: 0xee1c70 ?InsertChildAt@NiNode@@UEAAXIPEAVNiAVObject@@@Z
// 0xee1f20 NiNode::DetachChildAt1
// CI hash: 0xee1f20 ?DetachChildAt1@NiNode@@UEAAXIAEAV?$NiPointer@VNiAVObject@@@@@Z
// 0xee2030 NiNode::DetachAllChildren
// CI hash: 0xee2030 ?DetachAllChildren@NiNode@@QEAAXXZ
// 0xee2150 NiNode::SetAt1
// CI hash: 0xee2150 ?SetAt1@NiNode@@UEAAXIPEAVNiAVObject@@AEAV?$NiPointer@VNiAVObject@@@@@Z
// 0xee2420 NiNode::UpdateControllers
// CI hash: 0xee2420 ?UpdateControllers@NiNode@@UEAAXAEAVNiUpdateData@@@Z
// 0xee2680 NiNode::UpdateSelectedDownwardPass
// CI hash: 0xee2680 ?UpdateSelectedDownwardPass@NiNode@@UEAAXAEAVNiUpdateData@@I@Z
// 0xee2920 NiNode::UpdateWorldBound
// CI hash: 0xee2920 ?UpdateWorldBound@NiNode@@UEAAXXZ
// 0xee2a40 NiNode::UpdateRigidDownwardPass
// CI hash: 0xee2a40 ?UpdateRigidDownwardPass@NiNode@@UEAAXAEAVNiUpdateData@@I@Z
// 0xee2b70 NiNode::UpdateTransformAndBounds
// CI hash: 0xee2b70 ?UpdateTransformAndBounds@NiNode@@UEAAXAEAVNiUpdateData@@@Z
// 0xee2d60 NiNode::Functionee2d60
// CI hash: 0xee2d60 ?Functionee2d60@NiNode@@SA_NPEAVNiAVObject@@0@Z
// 0xee2e30 NiNode::SetSelectiveUpdateFlags
// CI hash: 0xee2e30 ?SetSelectiveUpdateFlags@NiNode@@UEAAXAEA_N_N0@Z
// 0xee2f60 NiNode::ProcessClone
// CI hash: 0xee2f60 ?ProcessClone@NiNode@@UEAAXAEAVNiCloningProcess@@@Z
// 0xee3090 NiNode::Functionee3090
// CI hash: 0xee3090 ?Functionee3090@NiNode@@SAPEAV1@XZ
// 0xee31b0 NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>::~NiTArray
// CI hash: 0xee31b0 ??1?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@UEAA@XZ
// 0xee3210 NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>::dtor_deleting
// CI hash: 0xee3210 ??_G?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@UEAAPEAXI@Z
// 0xee32a0 NiTObjectArray<NiPointer<NiAVObject>>::dtor_deleting
// CI hash: 0xee32a0 ??_G?$NiTObjectArray@V?$NiPointer@VNiAVObject@@@@@@UEAAPEAXI@Z
// 0xee3330 NiNode::dtor_deleting
// CI hash: 0xee3330 ??_GNiNode@@UEAAPEAXI@Z
// 0xee3470 NiTNewInterface<NiPointer<NiAVObject>>::Allocate
// CI hash: 0xee3470 ?Allocate@?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@SAPEAV?$NiPointer@VNiAVObject@@@@I@Z

#include "NiNode_ee1330.h"

template <>
// noinline: the target keeps this array allocation out of line at 0xee3470 and the NiNode construction paths call it
__declspec(noinline) NiPointer<NiAVObject>* NiTNewInterface<NiPointer<NiAVObject>>::Allocate(std::uint32_t a_numElements)
{
    return new NiPointer<NiAVObject>[a_numElements];
}

NiObject* NiNode::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext memContext(0x3D);
    NiNode* clone = new NiNode();
    NiAVObject::CopyMembers(clone, a_cloning);
    clone->children.SetSize(children._freeIdx);
    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* child = children._data[i];
        if (child) {
            NiAVObject* childClone = static_cast<NiAVObject*>(child->CreateClone(a_cloning));
            clone->SetAt2(i, childClone);
            childClone->parentIndex = i;
        }
    }
    return clone;
}

void NiNode::CopyMembers(NiNode* a_dest, NiCloningProcess& a_cloning)
{
    NiAVObject::CopyMembers(a_dest, a_cloning);
    a_dest->children.SetSize(children._freeIdx);
    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* child = children._data[i];
        if (child) {
            NiAVObject* childClone = static_cast<NiAVObject*>(child->CreateClone(a_cloning));
            a_dest->SetAt2(i, childClone);
            childClone->parentIndex = i;
        }
    }
}

NiObject* NiNode::CreateObject()
{
    AutoMemContext memContext(0x3D);
    return new NiNode();
}

NiNode::NiNode(std::uint32_t a_arrBufLen) :
    children(a_arrBufLen, 1)
{}

NiNode::~NiNode()
{
    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* child = children._data[i];
        if (child) {
            child->parent = nullptr;
            child->parentIndex = 0xFFFFFFFF;
        }
    }
    children.RemoveAll();
}

void NiNode::InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child)
{
    if (a_child) {
        a_child->IncRefCount();
        a_child->SetParent(this);
        a_child->parentIndex = a_idx;
        children.InsertAt(a_idx, a_child);
        a_child->DecRefCount();
    }
}

void NiNode::DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut)
{
    if (a_idx < children.GetSize()) {
        NiPointer<NiAVObject> spChild = children.GetAt(a_idx);
        if (spChild) {
            spChild->parent = nullptr;
            spChild->parentIndex = static_cast<std::uint32_t>(-1);
            children.RemoveAt(a_idx);
        }
        a_childOut = spChild;
        return;
    }
    a_childOut = nullptr;
}

void NiNode::DetachAllChildren()
{
    for (std::uint32_t i = 0; i < children.GetSize(); ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            child->parent = nullptr;
            child->parentIndex = 0xFFFFFFFF;
        }
    }
    for (std::uint16_t i = 0; i < children.GetSize(); ++i) {
        children._data[i] = NiPointer<NiAVObject>(nullptr);
    }
    children._freeIdx = 0;
    children._size = 0;
}

void NiNode::SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut)
{
    if (children.GetSize() <= a_idx) {
        if (a_child) {
            a_child->SetParent(this);
            a_child->parentIndex = a_idx;
        }
        children.SetAtGrow(a_idx, a_child);
        a_childOut = nullptr;
    } else {
        NiPointer<NiAVObject> spFormerChild = children.GetAt(a_idx);
        if (spFormerChild) {
            spFormerChild->parent = nullptr;
            spFormerChild->parentIndex = static_cast<std::uint32_t>(-1);
        }
        if (a_child) {
            a_child->SetParent(this);
            a_child->parentIndex = a_idx;
        }
        children.SetAt(a_idx, a_child);
        a_childOut = spFormerChild;
    }
}

void NiNode::UpdateControllers(NiUpdateData& a_data)
{
    UpdateObjectControllers(a_data);
    std::uint32_t count = children.GetSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            child->UpdateControllers(a_data);
        }
    }
}

void NiNode::UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    bool oldUpdateValue = a_data.GetFlag(1);
    a_data.SetFlag(1, TestBit(flags, 3));
    UpdateObjectControllers(a_data);
    a_data.SetFlag(1, oldUpdateValue);

    bool doTransforms = !a_data.GetFlag(2);
    if (TestBit(flags, 2) && doTransforms) {
        UpdateWorldData(&a_data);
    }

    if (FlagByte() & 1) {
        a_arg2 |= 1;
    }

    std::uint32_t count = children.GetSize();
    std::uint32_t i = 0;
    if (!TestBit(flags, 13)) {
        if (doTransforms) {
            worldBound.radiusBits = 0;
        }
        for (; i < count; ++i) {
            NiAVObject* child = children.GetAt(i);
            if (child) {
                if (TestBit(child->flags, 1)) {
                    if (TestBit(child->flags, 4)) {
                        child->UpdateRigidDownwardPass(a_data, a_arg2);
                    } else {
                        child->UpdateSelectedDownwardPass(a_data, a_arg2);
                    }
                }
                if (child->worldBound.radiusBits != 0 && doTransforms) {
                    worldBound.SetCenterAndRadius(child->worldBound.center, child->worldBound.radius);
                    ++i;
                    break;
                }
            }
        }
    }

    for (; i < count; ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            if (TestBit(child->flags, 1)) {
                if (TestBit(child->flags, 4)) {
                    child->UpdateRigidDownwardPass(a_data, a_arg2);
                } else {
                    child->UpdateSelectedDownwardPass(a_data, a_arg2);
                }
            }
            if (!TestBit(flags, 13) && child->worldBound.radiusBits != 0) {
                worldBound.Merge(&child->worldBound);
            }
        }
    }
}

void NiNode::UpdateWorldBound()
{
    if (!TestBit(flags, 13)) {
        std::uint32_t count = children.GetSize();
        worldBound.radiusBits = 0;
        std::uint32_t i = 0;
        while (i < count) {
            NiAVObject* child = children.GetAt(i);
            if (child && child->worldBound.radiusBits != 0) {
                worldBound.SetCenterAndRadius(child->worldBound.center, child->worldBound.radius);
                ++i;
                while (i < count) {
                    NiAVObject* otherChild = children.GetAt(i);
                    if (otherChild && otherChild->worldBound.radiusBits != 0) {
                        worldBound.Merge(&otherChild->worldBound);
                    }
                    ++i;
                }
            } else {
                ++i;
            }
        }
    }
}

void NiNode::UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    bool oldUpdateValue = a_data.GetFlag(1);
    a_data.SetFlag(1, TestBit(flags, 3));
    UpdateObjectControllers(a_data);
    a_data.SetFlag(1, oldUpdateValue);

    if (TestBit(flags, 2)) {
        UpdateWorldData(&a_data);
    }

    if (FlagByte() & 1) {
        a_arg2 |= 1;
    }

    std::uint32_t count = children.GetSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            if (TestBit(child->flags, 1)) {
                child->UpdateRigidDownwardPass(a_data, a_arg2);
            }
        }
    }
}

void NiNode::UpdateTransformAndBounds(NiUpdateData& a_data)
{
    if (TestBit(flags, 2)) {
        UpdateWorldData(&a_data);
    }

    std::uint32_t count = children.GetSize();
    std::uint32_t i = 0;
    if (!TestBit(flags, 13)) {
        worldBound.radiusBits = 0;
        for (; i < count; ++i) {
            NiAVObject* child = children.GetAt(i);
            if (child) {
                child->UpdateTransformAndBounds(a_data);
                if (child->worldBound.radiusBits != 0) {
                    worldBound.SetCenterAndRadius(child->worldBound.center, child->worldBound.radius);
                    ++i;
                    break;
                }
            }
        }
    }

    for (; i < count; ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            child->UpdateTransformAndBounds(a_data);
            if (!TestBit(flags, 13) && child->worldBound.radiusBits != 0) {
                worldBound.Merge(&child->worldBound);
            }
        }
    }
}

bool NiNode::Functionee2d60(NiAVObject* a_lhs, NiAVObject* a_rhs)
{
    if (a_lhs == a_rhs) {
        return true;
    }
    const NiRTTI* rhsRTTI = a_rhs->GetRTTI();
    if (a_lhs->GetRTTI() != rhsRTTI) {
        return false;
    }
    NiNode* leftNode = a_lhs->AsNode();
    if (!leftNode) {
        return true;
    }
    NiNode* rightNode = static_cast<NiNode*>(static_cast<NiObject*>(a_rhs));
    std::uint32_t count = leftNode->children.GetSize();
    if (count != rightNode->children.GetSize()) {
        return false;
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        NiAVObject* leftChild = leftNode->children.GetAt(i);
        NiAVObject* rightChild = rightNode->children.GetAt(i);
        if (leftChild) {
            if (!rightChild || !Functionee2d60(leftChild, rightChild)) {
                return false;
            }
        } else if (rightChild) {
            return false;
        }
    }
    return true;
}

void NiNode::SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid)
{
    bool animatedTransform = HasTransformController();
    if (!a_selectiveUpdateTransforms) {
        a_selectiveUpdateTransforms = animatedTransform || TestBit(flags, 7);
    }
    a_selectiveUpdate = a_selectiveUpdateTransforms;

    bool selUpdate = false;
    bool rigid = false;
    for (std::uint32_t i = 0; i < children.GetSize(); ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            bool childSelUpdate = false;
            bool childRigid = true;
            child->SetSelectiveUpdateFlags(childSelUpdate, a_selectiveUpdateTransforms, childRigid);
            selUpdate |= childSelUpdate;
            rigid &= childRigid;
        }
    }

    bool selectiveUpdate = selUpdate || controllers != nullptr;
    SetSelectiveUpdate(selectiveUpdate);
    SetSelectiveUpdateTransforms(a_selectiveUpdateTransforms);
    SetSelectiveUpdateRigid(rigid);
    if (animatedTransform) {
        rigid = false;
    }
    a_selectiveUpdate = selectiveUpdate;
    a_rigid = rigid;
}

void NiNode::ProcessClone(NiCloningProcess& a_cloning)
{
    NiAVObject::ProcessClone(a_cloning);
    a_cloning.HasClone(this);
    for (std::uint32_t i = 0; i < children.GetSize(); ++i) {
        NiAVObject* child = children.GetAt(i);
        if (child) {
            child->ProcessClone(a_cloning);
        }
    }
}

NiNode* NiNode::Functionee3090()
{
    AutoMemContext memContext(0x3D);
    return new NiNode();
}
