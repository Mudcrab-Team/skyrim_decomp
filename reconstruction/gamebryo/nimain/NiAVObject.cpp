// Source exposure: mixed (pinned image listing and labelled community declarations; CrashLogger PDB names; sibling decompilation code; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ApplyCollisionLayer, ApplyCollisionLayerAndGroup, FindCollisionObject: GUESS; unnamed callees, see the header
// EnableRigidConstraints, DisableRigidConstraints: GUESS; unnamed callees, see the header
// IsInvalid, FindBone, FindFlattenedBone: GUESS; unnamed callees, see the header
// NiAVObject::GetCollisionObject (non-const): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares it const, the const overload above is the already compared one
// 0x1053280 NiAVObject::SetCollisionLayer
// 0x10532a0 NiAVObject::SetCollisionLayerAndGroup
// 0x405a50 NiAVObject::GetCollisionObject
// 0x105a360 NiAVObject::UpdateRigidConstraints
// 0xeeac80 NiAVObject::SetName
// 0x1900a0 NiAVObject::GetCollisionObject
// 0xfddac0 NiAVObject::GetBoneFromName
// 0xeec1a0 NiAVObject::RecalculateWorldTransform
// 0xee0680 NiAVObject::LinkObject
// Cookbook: 0xee0680 29
// 0xee0700 NiAVObject::RegisterStreamables
// NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadLinkID: SYMBOLS(tesv-2013-map)
// unk00, unk100: GUESS(low); only the uint32 at offset 0x100 is read here
// Adapted bodies: none.
// PerformOpFunc: GUESS(low); the visitor the image forwards the object to, slot 1 is its call operator
// 0xee0ed0 NiAVObject::PostAttachUpdate
// 0xee0a00 NiAVObject::PerformOp(PerformOpFunc&)
// 0xee0930 NiAVObject::UpdateObjectUpwards
// 0xee0970 NiAVObject::UpdateSelectedObjectUpwards
// 0xee0ef0 NiAVObject::SetParent
// 0xee0c90 NiAVObject::Functionee0c90
// 0x1052030 NiAVObject::FindCollisionObjectRecursive
// 0x404ff0 NiAVObject::Function404ff0
// NiAVObject::UpdateObjectUpwards, NiAVObject::SetParent: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::FindCollisionObjectRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::UpdateSelectedObjectUpwards, NiAVObject::Function404ff0: GUESS(low)
// NiAVObject::UpdateSelectedObjectUpwards: GUESS(low)
// NiAVObject::Functionee0c90, NiUpdateData, NiTimeController, Update, next: GUESS(low)
#include "NiAVObject.h"

// PerformOpFunc: GUESS(low); declared complete only here so the shared class keeps its vtable order.
class PerformOpFunc
{
public:
    virtual ~PerformOpFunc();
    virtual void operator()(NiAVObject* a_object) = 0;
};

using PostAttachParent = NiNode;

void NiAVObject::SetCollisionLayer(COL_LAYER a_collisionLayer)
{
    const COL_LAYER layer = a_collisionLayer;
    ApplyCollisionLayer(this, layer);
}

void NiAVObject::SetCollisionLayerAndGroup(COL_LAYER a_collisionLayer, std::uint32_t a_group)
{
    const CollisionLayerAndGroup args{ a_collisionLayer, a_group };
    ApplyCollisionLayerAndGroup(this, args);
}

bhkCollisionObject* NiAVObject::GetCollisionObject() const
{
    bhkCollisionObject* result = nullptr;
    FindCollisionObject(this, result);
    return result;
}

void NiAVObject::UpdateRigidConstraints(bool a_enable, std::uint8_t a_arg2, std::uint32_t a_arg3)
{
    if (a_enable) {
        const std::uint8_t arg = static_cast<std::uint8_t>(a_arg3);
        EnableRigidConstraints(this, arg);
    } else {
        const std::uint8_t arg = a_arg2;
        DisableRigidConstraints(this, arg);
    }
}

void NiAVObject::SetName(const BSFixedString& a_name)
{
    name.Copy(a_name);
}

class NiStream
{
public:
    NiObject* ReadLinkID();

    std::uint8_t  unk00[0x100];  // 000
    std::uint32_t unk100;        // 100
};

void NiAVObject::LinkObject(NiStream& a_stream)
{
    NiObjectNET::LinkObject(a_stream);
    auto* nextCollision = static_cast<NiCollisionObject*>(a_stream.ReadLinkID());
    NiCollisionObject* old = collisionObject.pointer;
    if (old != nextCollision) {
        if (nextCollision) {
            // hot path: reference counts are bumped atomically
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&nextCollision->_refCount));
        }
        collisionObject.pointer = nextCollision;
        if (old) {
            // hot path: reference counts are dropped atomically
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount));
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }
    if (collisionObject.pointer) {
        collisionObject.pointer->Unk_29(a_stream.unk100, 0);
    }
}

bool NiAVObject::RegisterStreamables(NiStream& a_stream)
{
    if (!NiObjectNET::RegisterStreamables(a_stream)) {
        return false;
    }
    if (collisionObject.pointer) {
        collisionObject.pointer->RegisterStreamables(a_stream);
    }
    return true;
}

// Walks the runtime type chain of an object (the engine's kind-of test, inlined at its use sites).
static bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI()); rtti; rtti = rtti->parent) {
        if (rtti == reinterpret_cast<const NiRTTILink*>(a_type)) {
            return true;
        }
    }
    return false;
}

bhkCollisionObject* NiAVObject::GetCollisionObject()
{
    NiCollisionObject* object = collisionObject.pointer;
    if (!object) {
        return nullptr;
    }
    return IsKindOf(object, &NiRTTI_bhkCollisionObject) ? reinterpret_cast<bhkCollisionObject*>(object) : nullptr;
}

NiAVObject* NiAVObject::GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag)
{
    NiAVObject* result = nullptr;
    if (a_root) {
        if (a_name.HasValue() != 0) {
            NiExtraData* boneMap = a_root->GetExtraData(kBoneMapName);
            if (boneMap && FindBone(boneMap, a_name, result)) {
                return result;
            }
            if (a_flag) {
                return a_root->GetObjectByName(a_name);
            }
            if (a_root->GetRTTI() == &NiRTTI_BSFlattenedBoneTree) {
                return FindFlattenedBone(a_root, a_name, true);
            }
        }
        return result;
    }
    return nullptr;
}

void NiAVObject::RecalculateWorldTransform()
{
    if (parent) {
        if (TestBit(flags, kFlagBit9)) {
            world = parent->world;
        } else {
            world = parent->world * local;
        }
    } else {
        world = local;
    }
    if (IsInvalid(&previousWorld)) {
        previousWorld = world;
    }
}

void NiAVObject::PerformOp(PerformOpFunc& a_func)
{
    a_func(this);
}

void NiAVObject::PostAttachUpdate()
{
    static_cast<PostAttachParent*>(static_cast<NiAVObject*>(parent))->Unk_1E8();
}

// Update this object and then propagate the update through its parent.
void NiAVObject::UpdateObjectUpwards(NiUpdateData& a_data)
{
    UpdateDownwardPass(a_data, 0);
    if (parent) {
        parent->Unk_1E8();
    }
}

// Update the selected branch and then propagate the update through its parent.
void NiAVObject::UpdateSelectedObjectUpwards(NiUpdateData& a_data)
{
    UpdateSelectedDownwardPass(a_data, 0);
    if (parent) {
        parent->Unk_1E8();
    }
}

// Detach from the old parent before assigning the new parent link.
void NiAVObject::SetParent(NiNode* a_parent)
{
    if (parent) {
        parent->DetachChild2(this);
    }
    parent = a_parent;
}

class NiUpdateData
{
public:
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiTimeController
{
public:
    virtual ~NiTimeController();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Update(NiUpdateData& a_data);  // 27

    std::uint8_t      unk08[0x38];  // 08
    NiTimeController* next;         // 40
};

void NiAVObject::Functionee0c90(NiUpdateData& a_data)
{
    bool savedUpdateControllers = (a_data.flags & 1u) != 0;
    a_data.flags = TestBit(flags, 3) ? (a_data.flags | 1u) : (a_data.flags & ~1u);
    if ((a_data.flags & 1u) != 0) {
        for (NiTimeController* controller = controllers; controller; controller = controller->next) {
            controller->Update(a_data);
        }
    }
    a_data.flags = savedUpdateControllers ? (a_data.flags | 1u) : (a_data.flags & ~1u);
    if (TestBit(flags, 2) && !TestBit(a_data.flags, 1)) {
        UpdateWorldData(&a_data);
        UpdateWorldBound();
    }
}

NiCollisionObject* NiAVObject::FindCollisionObjectRecursive(NiAVObject* a_object)
{
    NiCollisionObject* result;
    if (a_object) {
        result = a_object->collisionObject.pointer;
        if (!result && a_object->AsNode()) {
            NiNode* node = static_cast<NiNode*>(a_object);
            for (std::uint32_t i = 0; i < node->childrenSize && !result; ++i) {
                NiAVObject* child = node->children[i];
                if (child) {
                    result = FindCollisionObjectRecursive(child);
                }
            }
        }
    } else {
        result = nullptr;
    }
    return result;
}

// Detaches collision objects recursively down the scene graph.
void NiAVObject::Function404ff0(NiAVObject* a_object)
{
    if (!a_object) {
        return;
    }

    if (NiCollisionObject* coll = a_object->collisionObject.pointer) {
        a_object->collisionObject.pointer = nullptr;
        const auto count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&coll->_refCount));  // atomic reference count decrement
        if (count == 0) {
            coll->DeleteThis();
        }
        if (a_object->collisionObject.pointer && a_object->collisionObject.pointer->sceneObject != a_object) {
            a_object->collisionObject.pointer->Unk_25(a_object);
        }
    }

    if (a_object->AsNode()) {
        NiNode* node = static_cast<NiNode*>(a_object);
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            Function404ff0(node->children[i]);
        }
    }
}
