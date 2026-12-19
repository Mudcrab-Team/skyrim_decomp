// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; the type-descriptor walk follows the NiAVObject_107a030 unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRTTI, NiObject, GetRTTI, bhkRefObject, bhkWorldObject, bhkRigidBody, bhkNiCollisionObject, NiPointer, name, baseRTTI, referencedObject, body, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkBool, hkpRigidBody, isActive: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollisionStats2e2150, CountBodies2e2150, CountArgs2e2150, rigidBodyRtti3337678, IsKindOf, TestFlagBit, motionType, kFixed, all counters and gaps: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One bit of a 16-bit flag word.
inline bool TestFlagBit(std::uint16_t a_flags, std::uint16_t a_bit)
{
    return static_cast<std::uint16_t>(a_flags >> a_bit) & 1;
}

struct NiRTTI
{
    const char*   name;
    const NiRTTI* baseRTTI;
};

// Whether a type descriptor is the given type or derives from it.
inline bool IsKindOf(const NiRTTI* rtti, const NiRTTI* type)
{
    while (rtti) {
        if (rtti == type) {
            return true;
        }
        rtti = rtti->baseRTTI;
    }
    return false;
}

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;
};

class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void          Slot01();         // 01
    virtual const NiRTTI* GetRTTI() const;  // 02

    std::uint8_t gap08[0x8];  // 08
};

struct hkBool
{
    hkBool();

    char m_bool;
};

class hkpRigidBody
{
public:
    hkBool isActive() const;

    std::uint8_t gap00[0x160];  // 000
    std::uint8_t motionType;    // 160
};

class bhkRefObject : public NiObject
{
public:
    hkpRigidBody* referencedObject;  // 10
};

class bhkWorldObject : public bhkRefObject
{
public:
    std::uint8_t  gap18[0x8];  // 18
    std::uint16_t flags;       // 20
};
static_assert(offsetof(bhkWorldObject, flags) == 0x20, "flags offset");

class bhkRigidBody : public bhkWorldObject
{
};

// the rigid body type descriptor, compared by address only
extern const NiRTTI rigidBodyRtti3337678;

class bhkNiCollisionObject;

struct CollisionStats2e2150
{
    std::uint8_t          flags;      // 00
    std::uint8_t          gap01[3];   // 01
    std::uint32_t         active;     // 04
    std::uint32_t         inactive;   // 08
    std::uint32_t         keyframed;  // 0C
    std::uint8_t          gap10[0x10];  // 10
    bhkNiCollisionObject* focus;      // 20
};

struct CountArgs2e2150
{
    std::uint8_t          gap00[0x10];  // 00
    CollisionStats2e2150* stats;        // 10
    std::uint32_t         flagged;      // 18
};

class bhkNiCollisionObject : public NiObject
{
public:
    static constexpr std::uint8_t kFixed = 4;

    void CountBodies2e2150(CountArgs2e2150& args);

    void*                     sceneData;  // 10
    std::uint16_t             flags;      // 18
    std::uint8_t              gap1A[0x6];  // 1A
    NiPointer<bhkWorldObject> body;       // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "body offset");
