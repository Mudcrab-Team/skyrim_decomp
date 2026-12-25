// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code; names from a sibling symbol file through bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RagdollFurnitureListener: EXE_RTTI
// hkpCollisionEvent, hkpContactPointEvent, hkpContactListener, ContactPointCallback, CollisionAddedCallback, CollisionRemovedCallback, hkpEntityListener, EntityAddedCallback, a_entity, EntityRemovedCallback, EntityShapeSetCallback, EntitySetMotionTypeCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveContactListener: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSmallArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IndexOf, a_element, a_event, ListenedEntity, GetEntityListeners, RemoveEntityListener, a_listener, GetContactListeners: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"

// A small Havok array.
template <class T>
class hkSmallArray
{
public:
    // The place of the first element that equals a_element, or -1.
    std::int32_t IndexOf(const T& a_element) const
    {
        for (std::int32_t i = 0; i < size; ++i) {
            if (data[i] == a_element) {
                return i;
            }
        }
        return -1;
    }

    T*            data;              // 00
    std::uint16_t size;              // 08
    std::uint16_t capacityAndFlags;  // 0A
};

struct hkpCollisionEvent;
struct hkpContactPointEvent;

// Is told when bodies touch.
class hkpContactListener
{
public:
    virtual void ContactPointCallback(const hkpContactPointEvent& a_event);    // 00
    virtual void CollisionAddedCallback(const hkpCollisionEvent& a_event);  // 01
    virtual void CollisionRemovedCallback(const hkpCollisionEvent& a_event);  // 02
    virtual ~hkpContactListener();                                             // 03
};

// Is told what happens to an entity in the world.
class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                               // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
};

// The entity functions and the list of listeners that the listener below uses.
class ListenedEntity : public hkpEntity
{
public:
    hkSmallArray<hkpEntityListener*>& GetEntityListeners();        // callee at 0x4041b0
    void RemoveEntityListener(hkpEntityListener* a_listener);    // callee at 0xb4aca0
    void RemoveContactListener(hkpContactListener* a_listener);  // callee at 0xb4af40

    const hkSmallArray<hkpContactListener*>& GetContactListeners() const { return reinterpret_cast<const hkSmallArray<hkpContactListener*>&>(unk290); }
};

// Watches the furniture that a ragdoll lies on.
class RagdollFurnitureListener : public hkpContactListener, public hkpEntityListener
{
public:
    ~RagdollFurnitureListener() override;
    void EntityRemovedCallback(hkpEntity* a_entity) override;        // 02, compared: 0x403b60
    void EntitySetMotionTypeCallback(hkpEntity* a_entity) override;  // 04, compared: 0x403c80
};
