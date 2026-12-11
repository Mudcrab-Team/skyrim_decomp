// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, bhkCollisionObject, bhkRigidBody, hkpRigidBody, hkpCollidable: EXE_RTTI
// bhkCollisionObject::GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsNode, GetCollisionObject, _ptr, children, _data, _capacity, _freeIdx, referencedObject, hkpRigidBody::collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::VisitRigidBodies1051e40, bhkRigidBody::Function1048340, bhkRigidBody::GetCollisionLayer, hkpCollidable::collisionFilterInfo, arrayVtable, Slot01, Slot02, unk00, unk08, unk10, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;
};

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;
    T*            _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint8_t  unk14[0x4];
};

class hkpCollidable
{
public:
    std::uint8_t unk00[0x2C];
    // 2C
    std::uint32_t collisionFilterInfo;
};

class hkpRigidBody
{
public:
    std::uint8_t unk00[0x20];
    // 20
    hkpCollidable collidable;
};
static_assert(0x4C == offsetof(hkpRigidBody, collidable) + offsetof(hkpCollidable, collisionFilterInfo), "filter info sits at 0x4C");

class NiObject
{
public:
    virtual ~NiObject();              // 00
    virtual void    Slot01();         // 01
    virtual void    Slot02();         // 02
    virtual NiNode* AsNode();         // 03

    // 08
    std::uint8_t unk08[0x8];
};

class bhkRigidBody : public NiObject
{
public:
    void Function1048340(bool flag);

    std::uint32_t GetCollisionLayer() const
    {
        std::uint32_t filterInfo = 0;
        hkpRigidBody* body = referencedObject;
        hkpCollidable* collidable = body ? &body->collidable : nullptr;
        if (body && collidable) {
            filterInfo = collidable->collisionFilterInfo;
        }
        return filterInfo & 0x7F;
    }

    bool IsOnHandledLayer() const
    {
        const std::uint32_t layer = GetCollisionLayer();
        return layer == 8 || layer == 0x20 || layer == 0x21;
    }

    // 10
    hkpRigidBody* referencedObject;
};

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody();
};

class NiAVObject : public NiObject
{
public:
    bhkCollisionObject* GetCollisionObject();

    // Applies the body routine to every rigid body in a scene graph whose collision layer is one of three.
    static void VisitRigidBodies1051e40(NiAVObject* object, bool flag);

    // 10
    std::uint8_t unk10[0x100];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x122 == offsetof(NiNode, children) + offsetof(NiTArray<NiPointer<NiAVObject>>, _freeIdx), "child count sits at 0x122");
