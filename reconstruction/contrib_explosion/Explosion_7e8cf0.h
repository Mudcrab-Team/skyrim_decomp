// Source exposure: mixed (the pinned image listing; community declarations; New Vegas and Fallout 4 sibling code and names; CrashLogger PDB names and layouts; sibling-build symbol names; the merged units named below; what the included headers label).
// Code origin: declarations as labelled below; the inline bodies follow the merged units and the sibling files named below, the rest comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ObjectWorldLock, from WorldLock in the merged bshavok/bhkRigidBody.h (MIT); ToHavok, from physicsPoint in the first sibling file below (CC0-1.0); IsKindOf and GetCollisionObject, from the merged unmapped/support/FreeFunction_3fca90.h and its unit (CC0-1.0, through the second sibling file)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fcf230.cpp:174
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1382
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:7191 (names and steps of the water test)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fb00a0.cpp:214 (names of the water test)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:139 resembles operator+ (found by the origin check; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14738 resembles operator+ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:110 resembles operator+ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:31728 resembles IsKindOf (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_f4.cpp:449 resembles IsKindOf (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check; nothing was adapted from it; CC0-1.0)
// Explosion::TestExplosionUnderWater, GetRadius: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetAVObjectFromCollidable: GUESS(low); after GetAVObjectForCollidable in that file
// FindReferenceFor3D, GetExteriorWaterHeight, overlappingCollidables, orderDirty: CRASHLOGGER_PDB(59818@2026.10.24); the last two as in the merged bshavok/hkpAabbPhantom_b4e380.h
// Explosion::FindTargets, startKeyTime, endKeyTime, hitKeyTime, radius, Explosion::flags, kInWater, BGSExplosion, BGSExplosionData, Explosion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// TESObjectREFR, data, parentCell, loadedData, Get3D2, TESObjectCELL, GetbhkWorld, ObjectRefHandle, BSPointerHandle, CreateRefHandle, LOADED_REF_DATA, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// hkpBroadPhase, hkpWorld, broadPhase, QuerySingleAabb, storage, hkpSimpleShapePhantom, bhkSimpleShapePhantom, NiCollisionObject, sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// Actor, criticalStage, COL_LAYER, kDebrisLarge, kDeadBip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// hkInplaceArray: SYMBOLS(tesv-2013-map)
// explodedRef: GUESS(low); after hExplodedRef in the Fallout 4 file
// CriticalStage, kGooStart, kPushExplosionSourceRefOnlyBit: GUESS(low); after the community enumeration ACTOR_CRITICAL_STAGE and the community flag of the explosion data
// IsKindOf: GUESS(low); the name in the merged unmapped/support/FreeFunction_3fca90.h
// TESObjectREFR::IsActor: SYMBOLS(tesv-2013-map)
// TESObjectREFR::AsActor: GUESS(low); the question is asked through the cast, as in the merged skyrim/ai/Actor.h
// NiRTTIRecord, NiRTTIRecord::base, g_collisionObjectRTTI3337690, kCollisionObjectKey, GetCollisionObject, ToHavok, kHavokScale, g_unitPoint20ced78, kNotOwned, ObjectWorldLock, GetBroadPhase, kRigidBodyOwner, GetRigidBodyOwner, GetWrapper, GetMotionType, IsMovingMotion105a590, GetHavokPhantom, GetOverlappingCollidables, phantom, PushesSourceRefOnly, GetExplodedRef, SetInWater, kFoundTargets, g_waterRadiusRatio20a9d38, Slot*, unk*, a_*: GUESS(low); the ratio after the local variable fExplosionRadiusRatio that the New Vegas file lists
// bhkRigidBody, bhkWorldObject, bhkWorld, ahkpWorld, hkArray, hkAabb, hkContainerHeapAllocator, hkpTypedBroadPhaseHandlePair_b7b5d0, hkpPhantom_b7b5d0, OBJ_REFR, NiPoint3, TESForm, TESBoundObject, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, Setting: from the included headers, labelled there
// RULE-EXCEPTION: R1, partial views of TESObjectREFR, TESObjectCELL, Actor, Explosion and BGSExplosion; the merged ones bring counted objects that cannot stand beside those of bshavok/bhkRigidBody.h
// hkpPhantom::EnsureDeterministicOrder, IsInWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PushBody: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetExplosionBase: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSink.h"
#include "bshavok/FreeFunction_1047d80.h"
#include "bshavok/bhkRigidBody.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"
#include "unmapped/support/hkpBroadPhaseBorderListener_b7b5d0.h"

struct LOADED_REF_DATA;

// Game units to physics units.
const float kHavokScale = 0.0142875f;

extern const NiPoint3 g_unitPoint20ced78;  // data at 0x20ced78, one along every axis

inline NiPoint3 operator+(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return NiPoint3(a_left.x + a_right.x, a_left.y + a_right.y, a_left.z + a_right.z);
}

// A point of the game in physics units.
inline void ToHavok(__m128& a_out, const NiPoint3& a_point)
{
    a_out.m128_f32[0] = a_point.x * kHavokScale;
    a_out.m128_f32[1] = a_point.y * kHavokScale;
    a_out.m128_f32[2] = a_point.z * kHavokScale;
    a_out.m128_f32[3] = 0.0f;
}

// A Havok array that starts in its own storage and only frees what it allocated later.
template <class T, std::int32_t N>
struct hkInplaceArray : hkArray<T>
{
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    hkInplaceArray()
    {
        this->_data = storage;
        this->_size = 0;
        this->_capacityAndFlags = N | kNotOwned;
    }

    ~hkInplaceArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, (this->_capacityAndFlags & 0x3FFFFFFF) * static_cast<int>(sizeof(T)));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = kNotOwned;
    }

    T storage[N];  // 10
};

// Finds the objects whose boxes overlap. Partial view: the slots after the query are left out.
class hkpBroadPhase : public hkReferencedObject
{
public:
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void QuerySingleAabb(const hkAabb& a_aabb, hkArray<hkpTypedBroadPhaseHandlePair_b7b5d0>& a_pairsOut) const = 0;  // 12
};

// The simulation's world. Partial view.
class hkpWorld : public hkReferencedObject
{
public:
    hkpBroadPhase* GetBroadPhase() const { return broadPhase; }

    std::uint64_t  unk10[15];   // 10
    hkpBroadPhase* broadPhase;  // 88
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");

// Holds the lock of the world an object is in for the length of a scope; without an object or a world nothing is locked.
// It gives the lock back like WorldLock in bshavok/bhkRigidBody.h, which can only be built from a world that is there.
class ObjectWorldLock
{
public:
    ObjectWorldLock(const bhkSerializable* a_object, WorldLockMode a_mode) : mode(a_mode)
    {
        if (a_object) {
            world = a_object->GetWorld2();
            if (world) {
                bhkWorld* owner = world->userData;
                if (mode == WorldLockMode::kRead) {
                    if (owner) {
                        owner->LockForRead();
                    }
                } else {
                    if (owner) {
                        owner->LockForWrite();
                    }
                }
            }
        } else {
            world = nullptr;
        }
    }

    // The out-of-line copy is the matched function at 0x1b3060 (unmapped/support/Obj1b3060.cpp).
    ~ObjectWorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(ObjectWorldLock) == 0x10, "ObjectWorldLock size");

NiAVObject* GetAVObjectFromCollidable(hkpLinkedCollidable* a_collidable);  // callee at 0x2236d0

// The rigid body a collidable belongs to, or null when it belongs to something else.
inline hkpRigidBody* GetRigidBodyOwner(hkpLinkedCollidable* a_collidable)
{
    constexpr char kRigidBodyOwner = 1;

    if (a_collidable->m_broadPhaseHandle.m_type == kRigidBodyOwner) {
        return reinterpret_cast<hkpRigidBody*>(reinterpret_cast<char*>(a_collidable) + a_collidable->m_ownerOffset);
    }
    return nullptr;
}

// The engine's wrapper of a Havok body, or null.
inline bhkRigidBody* GetWrapper(hkpRigidBody* a_body)
{
    return a_body ? reinterpret_cast<bhkRigidBody*>(a_body->m_userData) : nullptr;
}

// How a body moves; a wrapper without a Havok body counts as fixed.
inline BodyMotionType GetMotionType(const bhkRigidBody& a_body)
{
    const hkpRigidBody* body = a_body.GetHavokBody();
    return body ? static_cast<BodyMotionType>(body->motion.type) : kMotionFixed;
}

bool IsMovingMotion105a590(const BodyMotionType& a_type);  // callee at 0x105a590

// The phantom that collects what an explosion touches.
class hkpSimpleShapePhantom : public hkpPhantom_b7b5d0
{
public:
    virtual void EnsureDeterministicOrder() = 0;  // 0B

    hkArray<hkpLinkedCollidable*>& GetOverlappingCollidables()
    {
        EnsureDeterministicOrder();
        return overlappingCollidables;
    }

    std::uint64_t                 unk0D0[26];              // 0D0
    hkArray<hkpLinkedCollidable*> overlappingCollidables;  // 1A0
    bool                          orderDirty;              // 1B0
};
static_assert(offsetof(hkpSimpleShapePhantom, overlappingCollidables) == 0x1A0, "hkpSimpleShapePhantom::overlappingCollidables offset");

class bhkSimpleShapePhantom : public bhkWorldObject
{
public:
    hkpSimpleShapePhantom* GetHavokPhantom() const { return static_cast<hkpSimpleShapePhantom*>(referencedObject); }
};

// Ties a scene object to its Havok body. Partial view.
class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

// A run-time type record with the record of the base class it links to.
class NiRTTIRecord : public NiRTTI
{
public:
    const NiRTTIRecord* base;  // 08
};
extern const NiRTTIRecord g_collisionObjectRTTI3337690;  // data at 0x3337690

// Tells whether the object's type is a_type or derives from it.
inline bool IsKindOf(const NiRTTIRecord& a_type, const NiObject* a_object)
{
    const NiRTTIRecord* type = static_cast<const NiRTTIRecord*>(a_object->GetRTTI());
    while (type) {
        if (type == &a_type) {
            return true;
        }
        type = type->base;
    }
    return false;
}

// The collision object a Havok body was made for, or null. The body keeps it in one of its properties.
inline NiCollisionObject* GetCollisionObject(const hkpWorldObject* a_body)
{
    constexpr std::uint32_t kCollisionObjectKey = 2;

    NiObject* object = static_cast<NiObject*>(GetHavokProperty(a_body, kCollisionObjectKey).data);
    if (!object) {
        return nullptr;
    }
    return IsKindOf(g_collisionObjectRTTI3337690, object) ? static_cast<NiCollisionObject*>(object) : nullptr;
}

// A partial view of a cell.
class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;             // callee at 0x2be9b0
    float     GetExteriorWaterHeight() const;  // callee at 0x2bee00
};

class Actor;
class NiAVObject;

// The number that stands for a reference; it stays valid to ask about when the reference is gone.
template <class T>
class BSPointerHandle
{
public:
    bool operator!=(const BSPointerHandle& a_rhs) const { return handle != a_rhs.handle; }

    std::uint32_t handle;  // 00
};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// An object placed in the world. Partial view: the slots after the water test and the members after the 3D data are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    // The reference a scene object belongs to, or null.
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    // This reference as an actor, or null.
    Actor* AsActor();
    bool   IsActor() { return AsActor() != nullptr; }

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A partial view of an actor.
class Actor : public TESObjectREFR
{
public:
    enum class CriticalStage : std::uint32_t
    {
        kGooStart = 1
    };

    std::uint64_t unk0A0[10];     // 0A0
    CriticalStage criticalStage;  // 0F0
};
static_assert(offsetof(Actor, criticalStage) == 0xF0, "Actor::criticalStage offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

struct BGSExplosionData
{
    static constexpr std::uint32_t kPushExplosionSourceRefOnlyBit = 5;

    std::uint64_t unk00[8];  // 00
    std::uint32_t unk40;     // 40
    std::uint32_t flags;     // 44
    std::uint64_t unk48;     // 48
};
static_assert(sizeof(BGSExplosionData) == 0x50, "BGSExplosionData size");

// The base form of an explosion.
class BGSExplosion :
    public TESBoundObject,              // 00
    public TESFullName,                 // 30
    public TESModel,                    // 40
    public TESEnchantableForm,          // 68
    public BGSPreloadable,              // 80
    public TESImageSpaceModifiableForm  // 88
{
public:
    bool PushesSourceRefOnly() const { return ((data.flags >> BGSExplosionData::kPushExplosionSourceRefOnlyBit) & 1) != 0; }

    BGSExplosionData data;  // 98
};
static_assert(offsetof(BGSExplosion, data) == 0x98, "BGSExplosion::data offset");

// The collision layers this code asks about.
enum class COL_LAYER : std::uint32_t
{
    kDebrisLarge = 20,
    kDeadBip = 32
};

// An explosion in the world.
class Explosion : public TESObjectREFR
{
public:
    enum class Flags : std::uint32_t
    {
        kFoundTargets = 1 << 3,
        kInWater = 1 << 5
    };

    bool TestExplosionUnderWater();      // compared: 0x7e8cf0
    void FindTargets();                  // compared: 0x7e65b0; virtual in CommonLibSSE-NG; this view leaves those slots out
    void PushBody(bhkRigidBody* a_body);  // callee at 0x7e8080

    BGSExplosion* GetExplosionBase() const { return static_cast<BGSExplosion*>(data.objectReference); }

    float GetRadius() const { return radius; }

    // The object whose destruction set the explosion off.
    ObjectRefHandle GetExplodedRef() const { return explodedRef; }

    bool IsInWater() const { return (flags & static_cast<std::uint32_t>(Flags::kInWater)) != 0; }

    void SetInWater(bool a_inWater)
    {
        if (a_inWater) {
            flags |= static_cast<std::uint32_t>(Flags::kInWater);
        } else {
            flags &= ~static_cast<std::uint32_t>(Flags::kInWater);
        }
    }

    std::uint64_t unk0A0;       // 0A0
    float         startKeyTime;  // 0A8
    float         endKeyTime;    // 0AC
    float         hitKeyTime;    // 0B0
    float         radius;        // 0B4
    std::uint64_t unk0B8;        // 0B8
    NiPointer<bhkSimpleShapePhantom> phantom;      // 0C0
    std::uint64_t                    unk0C8[6];    // 0C8
    std::uint32_t                    unk0F8;       // 0F8
    ObjectRefHandle                  explodedRef;  // 0FC
    std::uint64_t                    unk100[8];    // 100
    float                            unk140;       // 140
    std::uint32_t                    flags;        // 144
};
static_assert(offsetof(Explosion, radius) == 0xB4, "Explosion::radius offset");
static_assert(offsetof(Explosion, flags) == 0x144, "Explosion::flags offset");
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

extern Setting g_waterRadiusRatio20a9d38;  // data at 0x20a9d38
