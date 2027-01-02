// Source exposure: mixed (the pinned image listing; community declarations, those of the GPL-3.0 CommonLibSSE fork through a merged unit; CrashLogger PDB names and layouts; New Vegas and Fallout 4 sibling code and names; symbol names of sibling builds; the merged units named below; what the included headers label).
// Code origin: declarations as labelled below; the inline bodies follow the merged units and the sibling files named below, the rest comes from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetCollidable, GetCollisionFilter and ObjectWorldLock, from bhkRigidBody and WorldLock in the merged bshavok/bhkRigidBody.h (MIT); hkInplaceArray::~hkInplaceArray, from hkHeapArray::ClearAndDeallocate in the merged bshavok/hkArrayOps.h (MIT); BSPointerHandleManagerInterface::GetSmartPointer and BSPointerHandleSmartPointer, from the merged skyrim_shared/refs/BSPointerHandleLookup.h (MIT); bhkCollisionFilter::GetNewSystemGroup, from the merged skyrim_shared/refs/ConeProjectile_7e2920.h (GPL-3.0-or-later and MIT); BGSProjectile::HasMuzzleFlash and ToHavok, from hasTriggerFlag and physicsPoint in the first sibling file below (CC0-1.0); TESObjectREFR::AsActor, from the test in GetCollisionGroup in the second (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fcf230.cpp:156
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:351
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/bhkCollisionFilter.h:23 resembles bhkCollisionFilter::GetNewSystemGroup (found by the origin check; nothing was adapted from it; MIT)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:139 resembles operator+ (found by the origin check; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14738 resembles operator+ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:110 resembles operator+ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:271 resembles bhkCollisionFilter::GetNewSystemGroup (the file was open for Projectile::GetCollisionGroup; the body here comes from the merged header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check; nothing was adapted from it; CC0-1.0)
// bhkRigidBody, bhkWorldObject, bhkWorld, ahkpWorld, CFilter, hkArray, kDontDeallocate, hkArrayUtil, kCapacityMask, hkAabb, hkContainerHeapAllocator, hkpTypedBroadPhaseHandlePair_b7b5d0, hkpPhantom_b7b5d0, kPhantomOwner, OBJ_REFR, NiPoint3, TESForm, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder: from the included headers, labelled there
// TESObjectREFR, parentCell, loadedData, Get3D2, ObjectRefHandle, BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a view beside skyrim_shared/refs/TESObjectREFR_194880.h, whose counted objects cannot stand beside those of bshavok/bhkRigidBody.h
// hkpBroadPhase, hkpWorld, broadPhase, QuerySingleAabb, storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSPointerHandleManagerInterface, GetSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in skyrim_shared/refs/BSPointerHandleLookup.h
// bhkCollisionFilter, GetNewSystemGroup, bhkNiCollisionObject, body: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// nextSystemGroup, FindCollisionObjectRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, NiAVObject, IsOnMount, GetCollisionFilterInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the projectile code calls
// TESObjectCELL, GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSProjectile, BGSProjectileData, data, muzzleFlashModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Projectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view beside skyrim_shared/refs/Projectile_7e1e60.h, which does not declare these members
// Projectile::TestProjectileInTriggerZone, Projectile::GetCollisionGroup: SYMBOLS(fo4-pdb) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); both sources have both names, and so has the 2013 map
// bhkWorldObject::GetCollidable, bhkWorldObject::GetCollisionFilter, GetShooter, hkInplaceArray: SYMBOLS(tesv-2013-map); the first two are free functions here
// GetSystemGroup: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); a member of CFilter there; the name only, as in skyrim_shared/refs/ConeProjectile_7e2920.h
// AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// COL_LAYER, kTrigger, kProjectileZone, kGasTrap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToHavok, kHavokScale, kFirstFreeGroup, g_collisionFilter21a3e00: GUESS(low); as in skyrim_shared/refs/ConeProjectile_7e2920.h
// HandleEntry, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift: GUESS(low); as in skyrim_shared/refs/BSPointerHandleLookup.h
// kMuzzleFlashBit: GUESS(low); the place of the flag that CommonLibSSE-NG calls kMuzzleFlash
// IsTriggerLayer, HasMuzzleFlash, flagsAndType, ObjectWorldLock, GetHavokObject, GetBaseProjectile, ObjectRefPointer, GetPhantomOwner, GetBroadPhase, g_unitPoint20ced78, Slot*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSink.h"
#include "bshavok/bhkRigidBody.h"
#include "bshavok/hkArrayUtil.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"
#include "unmapped/support/hkpBroadPhaseBorderListener_b7b5d0.h"

struct LOADED_REF_DATA;

// The collision layers this code asks about.
enum class COL_LAYER : std::uint32_t
{
    kTrigger = 12,
    kProjectileZone = 23,
    kGasTrap = 24
};

// Whether things of this layer react to what enters them.
inline bool IsTriggerLayer(std::uint32_t a_layer)
{
    bool result = false;
    switch (static_cast<COL_LAYER>(a_layer)) {
    case COL_LAYER::kTrigger:
    case COL_LAYER::kProjectileZone:
    case COL_LAYER::kGasTrap:
        result = true;
        break;
    }
    return result;
}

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

// A Havok array that starts in its own storage and only frees what it allocated later. It is released like hkHeapArray in
// bshavok/hkArrayOps.h, which starts without any storage.
template <class T, std::int32_t N>
struct hkInplaceArray : hkArray<T>
{
    hkInplaceArray() : hkArray<T>(storage, 0, N | hkArray<T>::kDontDeallocate) {}

    ~hkInplaceArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(
                this->_data, (this->_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = hkArray<T>::kDontDeallocate;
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

// Holds the lock of the world an object is in for the length of a scope; without a world nothing is locked.
// It is built from the object and asks for the world itself: 0x7fcab0 has the mode in the lock before it asks the object for its world.
// WorldLock in bshavok/bhkRigidBody.h is given the world, which would have to be asked for first. Both give the lock back alike.
class ObjectWorldLock
{
public:
    ObjectWorldLock(const bhkSerializable& a_object, WorldLockMode a_mode) : mode(a_mode)
    {
        world = a_object.GetWorld2();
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

// The Havok object an engine object wraps, or null.
inline const hkpWorldObject* GetHavokObject(const bhkWorldObject& a_object)
{
    return static_cast<const hkpWorldObject*>(a_object.referencedObject);
}

// The collision data of a wrapped object, or null when nothing is wrapped.
inline const hkpLinkedCollidable* GetCollidable(const bhkWorldObject& a_object)
{
    const hkpWorldObject* object = GetHavokObject(a_object);
    return object ? &object->m_kCollidable : nullptr;
}

// The filter an object collides with, or an empty one when nothing is wrapped.
// The same source as bhkRigidBody::GetCollisionFilter in bshavok/bhkRigidBody.h, for bodies and phantoms alike.
inline CFilter GetCollisionFilter(const bhkWorldObject& a_object)
{
    const hkpLinkedCollidable* collidable = GetCollidable(a_object);
    CFilter                    filter;
    if (GetHavokObject(a_object) && collidable) {
        filter.filter = collidable->m_broadPhaseHandle.collisionFilterInfo;
    }
    return filter;
}

// The group of objects that do not collide with each other, from the upper half of a filter.
inline std::uint32_t GetSystemGroup(const CFilter& a_filter)
{
    return a_filter.filter >> 16;
}

// The phantom a collidable belongs to, or null when it belongs to something else.
inline hkpPhantom_b7b5d0* GetPhantomOwner(hkpLinkedCollidable* a_collidable)
{
    return a_collidable->m_broadPhaseHandle.m_type == kPhantomOwner ? GetPhantom(a_collidable) : nullptr;
}

// A partial view of a cell.
class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

struct BGSProjectileData
{
    static constexpr std::uint32_t kMuzzleFlashBit = 3;

    std::uint32_t flagsAndType;  // 00, the flags in the lower half and the type in the upper one
    std::uint32_t unk04[33];     // 04
};
static_assert(sizeof(BGSProjectileData) == 0x88, "BGSProjectileData size");

// The base form of a projectile. Partial view: the members after the model are left out.
class BGSProjectile :
    public TESBoundObject,            // 000
    public TESFullName,               // 030
    public TESModel,                  // 040
    public BGSPreloadable,            // 068
    public BGSDestructibleObjectForm  // 070
{
public:
    bool HasMuzzleFlash() const { return ((data.flagsAndType >> BGSProjectileData::kMuzzleFlashBit) & 1) != 0; }

    BGSProjectileData data;              // 080
    TESModel          muzzleFlashModel;  // 108
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");
static_assert(offsetof(BGSProjectile, muzzleFlashModel) == 0x108, "BGSProjectile::muzzleFlashModel offset");

// Decides which objects collide. Partial view: the members after the group counter are left out.
class bhkCollisionFilter
{
public:
    // The first group handed out again after the counter has gone round.
    static constexpr std::uint32_t kFirstFreeGroup = 10;

    // A group that no other object got recently; the counter is sixteen bits wide.
    std::uint32_t GetNewSystemGroup()
    {
        nextSystemGroup = (nextSystemGroup + 1) & 0xFFFF;
        if (nextSystemGroup == 0) {
            nextSystemGroup = kFirstFreeGroup;
        }
        return nextSystemGroup;
    }

    std::uint64_t unk00[9];         // 00
    std::uint32_t unk48;            // 48
    std::uint32_t nextSystemGroup;  // 4C
};
static_assert(offsetof(bhkCollisionFilter, nextSystemGroup) == 0x4C, "bhkCollisionFilter::nextSystemGroup offset");

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

// Ties a scene object to its Havok body. Partial view.
class bhkNiCollisionObject : public NiObject
{
public:
    std::uint64_t   unk10[2];  // 10
    bhkWorldObject* body;      // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

// A partial view of a scene object.
class NiAVObject
{
public:
    // The first collision object of the object or of one below it, or null.
    static bhkNiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_object);  // callee at 0x1052030
};

class Actor;

// The number that stands for a reference; it stays valid to ask about when the reference is gone.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A slot of the table that handles index.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Points the output at the object the handle names, or at nothing when the handle is empty or stale.
    // The body is the one in skyrim_shared/refs/BSPointerHandleLookup.h, visible for the reason given there.
    // noinline: own body at 0x17ed00 for TESObjectREFR; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};
using ObjectRefPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// An object placed in the world. Partial view: the slots after the 3D and the members after the 3D data are left out.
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

    // The reference as an actor, or null when it is something else.
    Actor* AsActor();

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
    bool    IsOnMount() const;         // callee at 0x285a30
    CFilter GetCollisionFilterInfo();  // callee at 0x690be0
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// A projectile in the world. Partial view: the members are those up to the shooter.
class Projectile : public TESObjectREFR
{
public:
    bool          TestProjectileInTriggerZone();  // compared: 0x7fcab0
    std::uint32_t GetCollisionGroup() const;      // compared: 0x7ff590; virtual in CommonLibSSE-NG; this view leaves those slots out

    // The kind of projectile this one is.
    BGSProjectile* GetBaseProjectile() const { return static_cast<BGSProjectile*>(data.objectReference); }

    // The actor or object that fired the projectile.
    ObjectRefHandle GetShooter() const { return shooter; }

    std::uint64_t   unk0A0[17];  // 0A0
    ObjectRefHandle shooter;     // 128
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
