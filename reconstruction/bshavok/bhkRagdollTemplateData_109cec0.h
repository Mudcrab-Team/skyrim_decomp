// Source exposure: mixed (the executable's run-time type information; community declarations; 2013 linker map names; CrashLogger PDB names; sibling game-code names and bodies; the pinned image listing; through the included headers bscore/BSFixedString.h, gamebryo/nimain/NiCloningProcess_21ff50.h, unmapped/represented/BSTArrayReserve.h, bshavok/NiAVObject_1054aa0.h, bshavok/bhkBoxShape_2f7b70.h, labelled there: community declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling decompilations).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; the names Unk_2E and Unk_2F are CommonLibSSE-NG's (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// bhkRagdollTemplateData, bhkCapsuleShape, bhkMalleableConstraint, bhkRagdollConstraint, bhkLimitedHingeConstraint, bhkHingeConstraint, bhkBallAndSocketConstraint: EXE_RTTI
// hkpConstraintData, hkpCapsuleShape, hkSerializableCinfo, hkConstraintCinfo, hkMalleableConstraintCinfo, hkRagdollConstraintCinfo, hkLimitedHingeConstraintCinfo, hkHingeConstraintCinfo, hkBallAndSocketConstraintCinfo: EXE_RTTI
// bhkConstraint_109cec0: EXE_RTTI STANDIN; the image's name without the suffix; the merged bhkConstraint in bshavok/bhkRigidBody.h has no constructor that takes settings
// Unk_2E, Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// ApplyScale: SYMBOLS(tesv-2013-map)
// CloneConstraintData, SetConstraintData, createdData, priority, entityA, entityB: GUESS(low); as in the merged bshavok/NiAVObject_10527f0.h
// ArrayStorage_109cec0, ArrayCount_109cec0, ReferenceArray_109cec0: STANDIN EXE_RTTI; BSTArrayHeapAllocator, BSTArrayBase and BSTArray in the image; the merged bscore/BSTArray_ce0a20.h has them in full, under names that bscore/BSTArray.h behind bhkRigidBody.h uses for partial classes
// ObjectReference_109cec0: STANDIN EXE_RTTI; NiPointer in the image; the merged NiPointer behind bhkRigidBody.h copies in another way
// AddUninitialized, QBuffer, QAllocSize, Add: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_ce0a20.h
// QSize, DestructItems: SYMBOLS(tesv-2013-map); as in the merged bscore/BSTArray_ce0a20.h
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bscore/BSTArray_ce0a20.h
// removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
// Free, QItems, Attach, Element, Functor, Source, T, kNoIndex, data, capacity, size, object, objectCount, item, index, i: GUESS(low)
// Function109cec0, Function1088c00, RemoveConstraint_1059170, GetFirst, GetSecond, GetInfo, GetKind, ConstraintKind, kBallAndSocket, kHinge, kLimitedHinge, kRagdoll, kMalleable, g_zeroVector: GUESS(low)
// name, infos, kinds, mass, restitution, friction, radius, material, vertexA, vertexB, shape: GUESS(low)
// a_data, a_scale, a_info, a_cinfo, a_created, a_first, a_second, a_radius, a_object, a_other, a_functor, a_capacity, a_elementSize, a_index, a_start, a_count, a_cloning, a_body, a_constraint: GUESS(low)
// BSFixedString, NiCloningProcess, NiObject, array_reserve, IAllocatorFunctor, BSTArrayAllocatorFunctor, NiAVObject, bhkConvexShape, bhkSerializable, bhkRigidBody, bhkConstraint, bhkCinfo, NiPointer, hkReferencedObject, hkpShape, hkpEntity, hkVector4, referencedObject, IncRefCount, DecRefCount: from the included headers, labelled there
// Adapted bodies: ReferenceArray_109cec0::DestructItems, after BSTArray::DestructItems, and ReferenceArray_109cec0::Add, after BSTArray::Add, of the merged bscore/BSTArray_ce0a20.h (there from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 and :332, author-permission); ObjectReference_109cec0::Attach and the copying constructor, after AttachedReference of the merged bscore/CountedReference.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../bscore/BSFixedString.h"
#include "../gamebryo/nimain/NiCloningProcess_21ff50.h"
#include "../unmapped/represented/BSTArrayReserve.h"
#include "NiAVObject_1054aa0.h"
#include "bhkBoxShape_2f7b70.h"

extern const hkVector4 g_zeroVector;  // data at 0x19ba670

// The Havok data of a constraint.
class hkpConstraintData : public hkReferencedObject
{
public:
    void removeReference();  // callee at 0xaa2770
};

// Makes a new object from the given constraint data; the caller holds the only reference.
hkpConstraintData* CloneConstraintData(const hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // callee at 0x10cf530

// Settings with the Havok data that was made from them.
struct hkSerializableCinfo : bhkCinfo
{
    hkpConstraintData* createdData;  // 00
};

// The settings of a constraint: its Havok data and the two bodies.
struct hkConstraintCinfo : hkSerializableCinfo
{
    virtual ~hkConstraintCinfo();  // 00

    void SetConstraintData(hkpConstraintData* a_data);  // callee at 0x1091250

    std::uint32_t priority;  // 10
    hkpEntity*    entityA;   // 18
    hkpEntity*    entityB;   // 20
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "hkConstraintCinfo size");

// The settings of each kind of constraint. ApplyScale changes the lengths in the Havok data of that kind.
struct hkMalleableConstraintCinfo : hkConstraintCinfo
{
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x1090200
};

struct hkRagdollConstraintCinfo : hkConstraintCinfo
{
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x10b9670
};

struct hkLimitedHingeConstraintCinfo : hkConstraintCinfo
{
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x108f800
};

struct hkHingeConstraintCinfo : hkConstraintCinfo
{
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x109fe20
};

struct hkBallAndSocketConstraintCinfo : hkConstraintCinfo
{
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // callee at 0x10b5ab0
};

// The wrapper of a Havok constraint.
// RULE-EXCEPTION: R1, bhkConstraint of bhkRigidBody.h has no constructor that takes settings, which bhkBallAndSocketConstraint needs because it
// builds before it counts, and no Unk_2E of its own for the constructors to call.
class bhkConstraint_109cec0 : public bhkSerializable
{
public:
    // Counts a new wrapper that has no Havok object yet.
    bhkConstraint_109cec0() { ++bhkConstraint::objectCount; }

    // Builds the Havok object from its settings, then counts the new wrapper.
    explicit bhkConstraint_109cec0(hkConstraintCinfo& a_info)
    {
        Unk_2E(&a_info);
        ++bhkConstraint::objectCount;
    }

    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, callee at 0x1092200
};
static_assert(sizeof(bhkConstraint_109cec0) == 0x20, "bhkConstraint_109cec0 size");

// The wrappers of the five kinds of constraint a ragdoll template knows. Each one builds its Havok object and counts itself.
class bhkMalleableConstraint : public bhkConstraint_109cec0
{
public:
    explicit bhkMalleableConstraint(hkConstraintCinfo& a_info)
    {
        Unk_2E(&a_info);
        ++objectCount;
    }

    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F, callee at 0x1090450

    static std::uint32_t objectCount;
};

class bhkRagdollConstraint : public bhkConstraint_109cec0
{
public:
    explicit bhkRagdollConstraint(hkConstraintCinfo& a_info)
    {
        Unk_2E(&a_info);
        ++objectCount;
    }

    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F, callee at 0x10b9a10

    static std::uint32_t objectCount;
};

class bhkLimitedHingeConstraint : public bhkConstraint_109cec0
{
public:
    explicit bhkLimitedHingeConstraint(hkConstraintCinfo& a_info)
    {
        Unk_2E(&a_info);
        ++objectCount;
    }

    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F, callee at 0x108faa0

    static std::uint32_t objectCount;
};

class bhkHingeConstraint : public bhkConstraint_109cec0
{
public:
    explicit bhkHingeConstraint(hkConstraintCinfo& a_info)
    {
        Unk_2E(&a_info);
        ++objectCount;
    }

    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F, callee at 0x10a0070

    static std::uint32_t objectCount;
};

class bhkBallAndSocketConstraint : public bhkConstraint_109cec0
{
public:
    // Unlike the other kinds it leaves the building to the constructor of the base.
    explicit bhkBallAndSocketConstraint(hkConstraintCinfo& a_info) : bhkConstraint_109cec0(a_info) { ++objectCount; }

    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F, callee at 0x10b5fe0

    static std::uint32_t objectCount;
};

// The Havok shape of a line with a radius.
class hkpCapsuleShape : public hkpShape
{
public:
    float     radius;   // 20
    hkVector4 vertexA;  // 30
    hkVector4 vertexB;  // 40
};
static_assert(offsetof(hkpCapsuleShape, vertexA) == 0x30, "hkpCapsuleShape::vertexA offset");

// The game's side of a capsule.
class bhkCapsuleShape : public bhkConvexShape
{
public:
    // Builds the Havok shape between two points.
    bhkCapsuleShape(const hkVector4& a_first, const hkVector4& a_second, float a_radius)
    {
        ++objectCount;
        Function1088c00(a_first, a_second, a_radius);
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;    // 2E, callee at 0x1088790
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F, callee at 0x10885f0

    void Function1088c00(const hkVector4& a_first, const hkVector4& a_second, float a_radius);  // callee at 0x1088c00

    // The first end of the line; the origin while there is no Havok shape.
    const hkVector4& GetFirst() const
    {
        const hkpCapsuleShape* shape = static_cast<const hkpCapsuleShape*>(referencedObject);
        return shape ? shape->vertexA : g_zeroVector;
    }

    // The second end of the line; the origin while there is no Havok shape.
    const hkVector4& GetSecond() const
    {
        const hkpCapsuleShape* shape = static_cast<const hkpCapsuleShape*>(referencedObject);
        return shape ? shape->vertexB : g_zeroVector;
    }

    static std::uint32_t objectCount;
};
static_assert(sizeof(bhkCapsuleShape) == 0x28, "bhkCapsuleShape size");

// One owner of an object.
// RULE-EXCEPTION: R1, NiPointer of unmapped/support/NiPointer.h, which bhkRigidBody.h includes, stores a copied pointer once.
// AttachedReference of bscore/CountedReference.h stores it twice, as this class does, but it has no constructor that takes an object and no
// destructor.
template <class T>
class ObjectReference_109cec0
{
public:
    // Takes one more reference to an object.
    explicit ObjectReference_109cec0(T* a_object) : object(a_object)
    {
        if (object) {
            object->IncRefCount();
        }
    }

    // Shares the object of another pointer.
    // NOTE: original stores the pointer twice: the constructor starts with it, and Attach, which belongs to the assignment as well, counts the
    // new owner and stores it again.
    explicit ObjectReference_109cec0(const NiPointer<T>& a_other) : object(a_other.get()) { Attach(a_other.get()); }

    // Gives the reference back.
    ~ObjectReference_109cec0()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    // Takes one more reference to an object and stores the pointer.
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        object = a_object;
    }

    T* object;  // 00
};

// The block that holds the elements of an array. This class and the next two are the engine's array, reduced to what a list of references
// needs.
// RULE-EXCEPTION: R1, bscore/BSTArray_ce0a20.h has the engine's array in full, but bhkRigidBody.h includes bscore/BSTArray.h, which defines
// BSTArrayHeapAllocator, BSTArrayBase and BSTArray too, so the two cannot be included together. The classes of BSTArray.h have no
// constructors, no InitialReserve and no AddUninitialized, and they free the block without destroying the elements.
class ArrayStorage_109cec0
{
public:
    ArrayStorage_109cec0();   // callee at 0xce0cb0
    ~ArrayStorage_109cec0();  // callee at 0xce0f30

    void Free();  // callee at 0xce0ed0

    // The start of the block, or null.
    void* QBuffer() const { return data; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return capacity; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(ArrayStorage_109cec0) == 0x10, "ArrayStorage_109cec0 size");

// The number of elements, and the work that does not depend on their type.
class ArrayCount_109cec0
{
public:
    // The index that stands for "none".
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    ArrayCount_109cec0();   // callee at 0xce0970
    ~ArrayCount_109cec0();  // callee at 0xce0ca0

    // How many elements there are.
    std::uint32_t QSize() const { return size; }

    // Makes the first room of a new array.
    std::uint32_t InitialReserve(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce09f0

    // Counts one more element, which is not built yet, and returns its index; kNoIndex without memory.
    std::uint32_t AddUninitialized(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// Objects that stay alive while they are in the list.
template <class T>
class ReferenceArray_109cec0 : public ArrayStorage_109cec0, public ArrayCount_109cec0
{
public:
    using Element = ObjectReference_109cec0<T>;
    using Functor = array_reserve::BSTArrayAllocatorFunctor<ArrayStorage_109cec0>;

    // Starts with room for a number of elements.
    explicit ReferenceArray_109cec0(std::uint32_t a_capacity) { InitialReserve(Functor(*this), a_capacity, sizeof(Element)); }

    // Gives the references and the storage back.
    ~ReferenceArray_109cec0()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            Free();
            size = 0;
        }
    }

    // The first element, or null.
    Element* QItems() const { return static_cast<Element*>(QBuffer()); }

    // The object at an index, which is not checked.
    T* operator[](std::uint32_t a_index) const { return QItems()[a_index].object; }

    // Appends a reference to the object; without memory the list stays as it is.
    template <class Source>
    void Add(const Source& a_object)
    {
        const std::uint32_t index = AddUninitialized(Functor(*this), QAllocSize(), sizeof(Element));
        if (index != kNoIndex) {
            new (&QItems()[index]) Element(a_object);
        }
    }

    // Gives a run of references back.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        Element* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~Element();
            ++item;
        }
    }
};
static_assert(sizeof(ReferenceArray_109cec0<bhkConstraint>) == 0x18, "ReferenceArray_109cec0 size");

// The kinds of constraint a template stores as numbers.
enum class ConstraintKind : std::uint32_t
{
    kBallAndSocket = 0,
    kHinge = 1,
    kLimitedHinge = 2,
    kRagdoll = 7,
    kMalleable = 13,
};

// Takes a constraint from the list of a body. guess: a member function of the body in the game.
void RemoveConstraint_1059170(bhkRigidBody* a_body, bhkConstraint* a_constraint);  // callee at 0x1059170

// What a ragdoll template holds for one node: the body's values and the settings of its constraints.
class bhkRagdollTemplateData : public NiObject
{
public:
    void Function109cec0(NiAVObject* a_object, float a_scale);  // compared: 0x109cec0

    // The settings of the constraint at an index.
    hkConstraintCinfo* GetInfo(std::uint32_t a_index) const { return static_cast<hkConstraintCinfo**>(infos.data)[a_index]; }
    // The kind of the constraint at an index.
    ConstraintKind     GetKind(std::uint32_t a_index) const { return static_cast<ConstraintKind*>(kinds.data)[a_index]; }

    BSFixedString                name;         // 10
    BSTArray<hkConstraintCinfo*> infos;        // 18
    BSTArray<ConstraintKind>     kinds;        // 30
    float                        mass;         // 48
    float                        restitution;  // 4C
    float                        friction;     // 50
    float                        radius;       // 54
    std::uint32_t                material;     // 58
};
static_assert(offsetof(bhkRagdollTemplateData, mass) == 0x48, "bhkRagdollTemplateData::mass offset");
static_assert(sizeof(bhkRagdollTemplateData) == 0x60, "bhkRagdollTemplateData size");
