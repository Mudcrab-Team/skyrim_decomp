// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; 2013 symbol map names; community declarations through the merged headers bshavok/bhkWorld_104ac30.h and unmapped/support/ArrayOwner4086e0_4086e0.h).
// Code origin: original reconstruction from the pinned image listing; the read-lock guard follows bshavok/bhkWorld_104ac30.h and the temp array release follows unmapped/support/ArrayOwner4086e0_4086e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAllCdBodyPairTempCollector, hkpCdBodyPairCollector, bhkWorld, ahkpWorld, hkpWorld, hkpBoxShape, hkpWorldObject, hkpCollidable, hkpShape, hkpCollisionInput: STANDIN EXE_RTTI
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// ahkpWorld::userData, hkpAllCdBodyPairTempCollector::AddCdBodyPair: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiMatrix3, hkpWorldObject::collidable, hkpCollidable::shape, hkpCollidable::collisionFilterInfo, hkVector4, hkTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingCell_12110c0, PathingWorld_12110c0, PathingLocation_12110c0, AvoidQuery_12110c0, ObstacleRef_12110c0, AvoidResult_12110c0, BoxShapeWrapper_12110c0, PhantomWrapper_12110c0, ShapeUserData_12110c0, TempAllocatorVtbl_12110c0, TempAllocator_12110c0, PathingService_12110c0, AvoidBoxChecker_12110c0, WorldLockMode_12110c0, WorldLock_12110c0, hkpRootCdBodyPair_12110c0, TempHitArray_12110c0, hkpAllCdBodyPairTempCollector_12110c0, hkpCdBodyPairCollector_12110c0, SetHalfExtents, SetEulerAnglesZXY, SetTransform, GetCollidableRW, UpdateCollisionFilter, GetCollidable, getPenetrations, GetSubShapeMaterial, IsIgnoredMaterial, CheckAvoid, g_tempAllocator20bce00, g_pathing31ec8d8: GUESS(low) STANDIN
// Adapted bodies: WorldLock_12110c0 follows WorldLock in bshavok/bhkWorld_104ac30.h (MIT); TempHitArray_12110c0::~TempHitArray_12110c0 follows ReleaseArrayStorage4086e0 in unmapped/support/ArrayOwner4086e0_4086e0.h (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3_12110c0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_12110c0) == 0x0C, "NiPoint3_12110c0 size");

struct NiMatrix3_12110c0
{
    void SetEulerAnglesZXY(float a_z, float a_x, float a_y);  // callee at 0xedf900

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3_12110c0) == 0x24, "NiMatrix3_12110c0 size");

struct alignas(16) hkVector4_12110c0
{
    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4_12110c0) == 0x10, "hkVector4_12110c0 size");

struct alignas(16) hkTransform_12110c0
{
    hkVector4_12110c0 col0;         // 00
    hkVector4_12110c0 col1;         // 10
    hkVector4_12110c0 col2;         // 20
    hkVector4_12110c0 translation;  // 30
};
static_assert(sizeof(hkTransform_12110c0) == 0x40, "hkTransform_12110c0 size");

struct hkpBoxShape_12110c0
{
    void SetHalfExtents(const hkVector4_12110c0& a_halfExtents);  // callee at 0xb37030
};

struct BoxShapeWrapper_12110c0
{
    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    hkpBoxShape_12110c0* shape;  // 10
};
static_assert(offsetof(BoxShapeWrapper_12110c0, shape) == 0x10, "BoxShapeWrapper_12110c0::shape offset");

struct ShapeUserData_12110c0
{
    std::uint64_t unk00[4];    // 00
    std::uint32_t materialID;  // 20
};
static_assert(offsetof(ShapeUserData_12110c0, materialID) == 0x20, "ShapeUserData_12110c0::materialID offset");

struct hkpShape_12110c0
{
    std::uint64_t          unk00;     // 00
    std::uint64_t          unk08;     // 08
    ShapeUserData_12110c0* userData;  // 10
};
static_assert(offsetof(hkpShape_12110c0, userData) == 0x10, "hkpShape_12110c0::userData offset");

struct hkpCollidable_12110c0
{
    const hkpShape_12110c0* shape;                // 00
    std::uint8_t            unk08[0x24];          // 08
    std::uint32_t           collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable_12110c0, collisionFilterInfo) == 0x2C, "hkpCollidable_12110c0::collisionFilterInfo offset");

struct hkpWorldObject_12110c0
{
    std::uint8_t          unk00[0x20];  // 00
    hkpCollidable_12110c0 collidable;   // 20
};
static_assert(offsetof(hkpWorldObject_12110c0, collidable) == 0x20, "hkpWorldObject_12110c0::collidable offset");

struct PhantomWrapper_12110c0
{
    void                   SetTransform(const hkTransform_12110c0* a_transform);  // callee at 0x10873f0
    hkpCollidable_12110c0* GetCollidableRW();                                     // callee at 0x1047b20
    void                   UpdateCollisionFilter();                               // callee at 0x1047ba0

    const hkpCollidable_12110c0* GetCollidable() const
    {
        return referencedObject ? &referencedObject->collidable : nullptr;
    }

    std::uint64_t           unk00;             // 00
    std::uint64_t           unk08;             // 08
    hkpWorldObject_12110c0* referencedObject;  // 10
};
static_assert(offsetof(PhantomWrapper_12110c0, referencedObject) == 0x10, "PhantomWrapper_12110c0::referencedObject offset");

struct bhkWorld_12110c0
{
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

struct hkpCollisionInput_12110c0;
class hkpCdBodyPairCollector_12110c0;

struct hkpWorld_12110c0
{
    void getPenetrations(const hkpCollidable_12110c0* a_collidable, const hkpCollisionInput_12110c0& a_input, hkpCdBodyPairCollector_12110c0& a_collector);  // callee at 0xb5a960

    std::uint8_t               unk00[0xC8];     // 00
    hkpCollisionInput_12110c0* collisionInput;  // C8
};
static_assert(offsetof(hkpWorld_12110c0, collisionInput) == 0xC8, "hkpWorld_12110c0::collisionInput offset");

struct ahkpWorld_12110c0 : hkpWorld_12110c0
{
    std::uint8_t      unkD0[0x360];  // 0D0
    bhkWorld_12110c0* userData;      // 430
};
static_assert(offsetof(ahkpWorld_12110c0, userData) == 0x430, "ahkpWorld_12110c0::userData offset");

enum class WorldLockMode_12110c0 : std::uint32_t
{
    kRead = 0,
    kWrite = 1
};

struct PathingWorld_12110c0;

class WorldLock_12110c0
{
public:
    inline WorldLock_12110c0(PathingWorld_12110c0& a_world, WorldLockMode_12110c0 a_mode);

    ~WorldLock_12110c0()
    {
        if (world) {
            bhkWorld_12110c0* const owner = world->userData;
            if (mode == WorldLockMode_12110c0::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
        }
    }

    ahkpWorld_12110c0*    world;  // 00
    WorldLockMode_12110c0 mode;   // 08
};
static_assert(sizeof(WorldLock_12110c0) == 0x10, "WorldLock_12110c0 size");

struct hkpRootCdBodyPair_12110c0
{
    const hkpCollidable_12110c0* rootCollidableA;  // 00
    std::uint32_t                shapeKeyA;        // 08
    const hkpCollidable_12110c0* rootCollidableB;  // 10
    std::uint32_t                shapeKeyB;        // 18
};
static_assert(sizeof(hkpRootCdBodyPair_12110c0) == 0x20, "hkpRootCdBodyPair_12110c0 size");

struct TempAllocator_12110c0;

struct TempAllocatorVtbl_12110c0
{
    void (*slot00)();                                                                           // 00
    void (*slot01)();                                                                           // 08
    void (*slot02)();                                                                           // 10
    void (*slot03)();                                                                           // 18
    void (*bufFree)(TempAllocator_12110c0* a_self, void* a_ptr, std::int32_t a_numBytes);       // 20
};
static_assert(offsetof(TempAllocatorVtbl_12110c0, bufFree) == 0x20, "TempAllocatorVtbl_12110c0::bufFree offset");

struct TempAllocator_12110c0
{
    TempAllocatorVtbl_12110c0* vtbl;  // 00
};

extern TempAllocator_12110c0 g_tempAllocator20bce00;  // data at 0x20bce00

class hkpCdBodyPairCollector_12110c0
{
public:
    virtual ~hkpCdBodyPairCollector_12110c0() {}
    virtual void AddCdBodyPair(const void* a_bodyA, const void* a_bodyB) = 0;  // 01
    virtual void Reset();                                                      // 02

    std::uint8_t earlyOut;  // 08
};
static_assert(offsetof(hkpCdBodyPairCollector_12110c0, earlyOut) == 0x08, "hkpCdBodyPairCollector_12110c0::earlyOut offset");

class TempHitArray_12110c0
{
public:
    static constexpr std::int32_t kInlineCapacity = 16;
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000u);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    TempHitArray_12110c0() :
        data(inlineStorage),
        size(0),
        capacityAndFlags(kDontDeallocate | kInlineCapacity)
    {
    }

    ~TempHitArray_12110c0()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            const std::int32_t bytes = (capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(hkpRootCdBodyPair_12110c0));
            g_tempAllocator20bce00.vtbl->bufFree(&g_tempAllocator20bce00, data, bytes);
        }
    }

    hkpRootCdBodyPair_12110c0* data;                            // 000
    std::int32_t               size;                            // 008
    std::int32_t               capacityAndFlags;                // 00C
    hkpRootCdBodyPair_12110c0  inlineStorage[kInlineCapacity];  // 010
};
static_assert(sizeof(TempHitArray_12110c0) == 0x210, "TempHitArray_12110c0 size");

class hkpAllCdBodyPairTempCollector_12110c0 : public hkpCdBodyPairCollector_12110c0
{
public:
    hkpAllCdBodyPairTempCollector_12110c0() = default;
    ~hkpAllCdBodyPairTempCollector_12110c0() override {}

    void AddCdBodyPair(const void* a_bodyA, const void* a_bodyB) override;  // 01
    void Reset() override                                                   // 02
    {
        hits.size = 0;
        earlyOut = 0;
    }

    TempHitArray_12110c0 hits;  // 010
};
static_assert(offsetof(hkpAllCdBodyPairTempCollector_12110c0, hits) == 0x10, "hits offset");
static_assert(sizeof(hkpAllCdBodyPairTempCollector_12110c0) == 0x220, "hkpAllCdBodyPairTempCollector_12110c0 size");

struct ObstacleRef_12110c0
{
    virtual ~ObstacleRef_12110c0();  // 00

    std::int32_t refCount;  // 08
};
static_assert(offsetof(ObstacleRef_12110c0, refCount) == 0x08, "ObstacleRef_12110c0::refCount offset");

struct AvoidResult_12110c0
{
    std::uint32_t        status;    // 00
    ObstacleRef_12110c0* obstacle;  // 08
};
static_assert(offsetof(AvoidResult_12110c0, obstacle) == 0x08, "AvoidResult_12110c0::obstacle offset");

struct PathingWorld_12110c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual hkpWorld_12110c0*  GetHavokWorld();  // 27 (0x138)
    virtual ahkpWorld_12110c0* GetLockWorld();   // 28 (0x140)
};

inline WorldLock_12110c0::WorldLock_12110c0(PathingWorld_12110c0& a_world, WorldLockMode_12110c0 a_mode) :
    mode(a_mode)
{
    world = a_world.GetLockWorld();
    if (world) {
        bhkWorld_12110c0* const owner = world->userData;
        if (mode == WorldLockMode_12110c0::kRead) {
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

struct PathingCell_12110c0
{
    virtual void                  Slot00();
    virtual void                  Slot01();
    virtual void                  Slot02();
    virtual void                  Slot03();
    virtual void                  Slot04();
    virtual void                  Slot05();
    virtual PathingWorld_12110c0* GetPhysicsWorld();  // 06 (0x30)
};

struct PathingLocation_12110c0
{
    PathingCell_12110c0* const& GetPathingCell() const;  // callee at 0x11b7070

    NiPoint3_12110c0 position;   // 00
    std::uint8_t     unk0C[0x24];  // 0C
};
static_assert(sizeof(PathingLocation_12110c0) == 0x30, "PathingLocation_12110c0 size");

struct AvoidQuery_12110c0
{
    PathingLocation_12110c0 location;      // 00
    float                   radius;        // 30
    float                   heightOffset;  // 34
    float                   angleZ;        // 38
};
static_assert(offsetof(AvoidQuery_12110c0, radius) == 0x30, "AvoidQuery_12110c0::radius offset");
static_assert(offsetof(AvoidQuery_12110c0, heightOffset) == 0x34, "AvoidQuery_12110c0::heightOffset offset");
static_assert(offsetof(AvoidQuery_12110c0, angleZ) == 0x38, "AvoidQuery_12110c0::angleZ offset");

struct PathingService_12110c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void ResolveObstacle(const hkpCollidable_12110c0* a_collidable, ObstacleRef_12110c0*& a_outObstacle);  // 08 (0x40)
};

extern PathingService_12110c0* g_pathing31ec8d8;  // data at 0x31ec8d8

std::uint32_t GetSubShapeMaterial(const ShapeUserData_12110c0* a_shape, std::uint32_t a_shapeKey);  // callee at 0x1082f40
bool          IsIgnoredMaterial(std::uint32_t a_material);                                          // callee at 0x10542b0

struct AvoidBoxChecker_12110c0
{
    bool CheckAvoid(const AvoidQuery_12110c0& a_query, AvoidResult_12110c0& a_result);  // compared: 0x12110c0

    std::uint64_t            unk00[5];         // 00
    BoxShapeWrapper_12110c0* boxShapeWrapper;  // 28
    PhantomWrapper_12110c0*  phantom;          // 30
};
static_assert(offsetof(AvoidBoxChecker_12110c0, boxShapeWrapper) == 0x28, "AvoidBoxChecker_12110c0::boxShapeWrapper offset");
static_assert(offsetof(AvoidBoxChecker_12110c0, phantom) == 0x30, "AvoidBoxChecker_12110c0::phantom offset");
