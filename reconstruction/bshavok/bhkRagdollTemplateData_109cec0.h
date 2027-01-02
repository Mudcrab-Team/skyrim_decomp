// Source exposure: mixed (the executable's run-time type information; community declarations; 2013 linker map names; CrashLogger PDB names; sibling game-code names and bodies; the pinned image listing; through the included headers bscore/BSFixedString.h, gamebryo/nimain/NiCloningProcess_21ff50.h, unmapped/represented/BSTArrayReserve.h, bshavok/NiAVObject_1054aa0.h, bshavok/bhkCapsuleShape_1088490.h, bshavok/bhkLimitedHingeConstraint_108faa0.h, labelled there: community declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling decompilations).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; the name Unk_2F and the member names of hkpCapsuleShape are CommonLibSSE-NG's (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// bhkRagdollTemplateData, hkpConstraintData, hkpCapsuleShape: EXE_RTTI
// Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration, which the .cpp calls
// hkpCapsuleShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as hkpConvexShape::radius in the merged bshavok/bhkShapeCinfo.h. There hkpConvexShape and hkpSphereRepShape stand between this class and hkpShape; the partial view here leaves both out and has their one member itself
// hkpCapsuleShape::vertexA, hkpCapsuleShape::vertexB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/bhkCapsuleShape_10885f0.h
// CloneConstraintData: GUESS(low); as in the merged bshavok/hkConstraintCinfo.h
// ArrayStorage_109cec0, ArrayCount_109cec0, ReferenceArray_109cec0: STANDIN GUESS(low); they stand for the BSTArrayHeapAllocator, the BSTArrayBase and the BSTArray of the game; the merged bscore/BSTArray_ce0a20.h has them in full, under names that bscore/BSTArray.h behind bhkRigidBody.h uses for partial classes
// ObjectReference_109cec0: STANDIN GUESS(low); it is the NiPointer of the game, with the quirk of its copy that the merged NiPointer behind bhkRigidBody.h does not have
// AddUninitialized, QBuffer, QAllocSize, Add: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_ce0a20.h
// QSize, DestructItems: SYMBOLS(tesv-2013-map); as in the merged bscore/BSTArray_ce0a20.h
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bscore/BSTArray_ce0a20.h
// FreeBlock, Clear, QItems, Attach, Element, Functor, Source, T, kNoIndex, data, capacity, size, object, item, index, i: GUESS(low)
// Function109cec0, RemoveConstraint_1059170, GetInfo, GetKind, ConstraintKind, kBallAndSocket, kHinge, kLimitedHinge, kRagdoll, kMalleable, g_zeroVector: GUESS(low)
// name, infos, kinds, mass, restitution, friction, capsuleRadius, material, shape: GUESS(low)
// a_data, a_scale, a_first, a_second, a_radius, a_object, a_other, a_functor, a_capacity, a_elementSize, a_index, a_start, a_count, a_cloning, a_body, a_constraint: GUESS(low)
// BSFixedString, NiCloningProcess, NiObject, array_reserve, IAllocatorFunctor, BSTArrayAllocatorFunctor, NiAVObject, bhkCapsuleShape, Function1088c00, GetFirst, GetSecond, objectCount, bhkSerializable, bhkRigidBody, bhkConstraint, bhkCinfo, NiPointer, hkReferencedObject, removeReference, hkpShape, hkpEntity, hkVector4, referencedObject, IncRefCount, DecRefCount: from the included headers, labelled there
// hkConstraintCinfo, hkMalleableConstraintCinfo, hkRagdollConstraintCinfo, hkLimitedHingeConstraintCinfo, hkHingeConstraintCinfo, hkBallAndSocketConstraintCinfo, bhkMalleableConstraint, bhkRagdollConstraint, bhkLimitedHingeConstraint, bhkHingeConstraint, bhkBallAndSocketConstraint, SetConstraintData, ApplyScale, createdData, unk18, unk20: from bshavok/bhkLimitedHingeConstraint_108faa0.h, labelled there
// Adapted bodies: ReferenceArray_109cec0::DestructItems, after BSTArray::DestructItems, and ReferenceArray_109cec0::Add, after BSTArray::Add, of the merged bscore/BSTArray_ce0a20.h (there from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 and :332, author-permission); ObjectReference_109cec0::Attach and the copying constructor, after AttachedReference of the merged bscore/CountedReference.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../bscore/BSFixedString.h"
#include "../gamebryo/nimain/NiCloningProcess_21ff50.h"
#include "../unmapped/represented/BSTArrayReserve.h"
#include "NiAVObject_1054aa0.h"
#include "bhkCapsuleShape_1088490.h"
#include "bhkLimitedHingeConstraint_108faa0.h"

extern const hkVector4 g_zeroVector;  // data at 0x19ba670

// The Havok data of a constraint.
// RULE-EXCEPTION: R1, hkConstraintCinfo.h has this class and the next function, but it defines hkConstraintCinfo in another way than
// bhkLimitedHingeConstraint_108faa0.h, whose settings and wrappers are used here, so one file cannot include both.
class hkpConstraintData : public hkReferencedObject
{
};

// Makes a new object from the given constraint data; the caller holds the only reference.
hkpConstraintData* CloneConstraintData(const hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // callee at 0x10cf530

// The Havok shape of a line with a radius.
// RULE-EXCEPTION: R1, bhkCapsuleShape_10885f0.h has this class, but it includes CinfoTransform.h, which works with the scratch heap of
// bhkRigidBody_10568d0.h. The NiCloningProcess of that header is a run of bytes and one scale. Function109cec0 makes a whole one, which
// gamebryo/nimain/NiCloningProcess_21ff50.h declares, and one file cannot hold both declarations of that class.
class hkpCapsuleShape : public hkpShape
{
public:
    float     radius;   // 20
    hkVector4 vertexA;  // 30
    hkVector4 vertexB;  // 40
};
static_assert(offsetof(hkpCapsuleShape, vertexA) == 0x30, "hkpCapsuleShape::vertexA offset");

// Makes a wrapper with a new Havok shape between two points.
inline bhkCapsuleShape::bhkCapsuleShape(const hkVector4& a_first, const hkVector4& a_second, float a_radius)
{
    ++objectCount;
    Function1088c00(a_first, a_second, a_radius);
}

// The first end of the line; the origin while there is no Havok shape.
inline const hkVector4& bhkCapsuleShape::GetFirst() const
{
    const hkpCapsuleShape* shape = static_cast<const hkpCapsuleShape*>(referencedObject);
    return shape ? shape->vertexA : g_zeroVector;
}

// The second end of the line; the origin while there is no Havok shape.
inline const hkVector4& bhkCapsuleShape::GetSecond() const
{
    const hkpCapsuleShape* shape = static_cast<const hkpCapsuleShape*>(referencedObject);
    return shape ? shape->vertexB : g_zeroVector;
}
static_assert(sizeof(bhkCapsuleShape) == 0x28, "bhkCapsuleShape size");

// One owner of an object.
// RULE-EXCEPTION: R1, NiPointer of unmapped/support/NiPointer.h, which bhkRigidBody.h includes, lacks the quirk noted at the copy below.
// AttachedReference of bscore/CountedReference.h has it, but no constructor that takes an object and no destructor.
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
    // NOTE: original quirk (R36): a copy sets the pointer, and Attach sets it again once the reference is counted, as in AttachedReference of
    // the merged bscore/CountedReference.h.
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

    void FreeBlock();  // callee at 0xce0ed0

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

    // Lets go of all the objects and of the storage. The base has a destructor of its own, which runs after this one.
    ~ReferenceArray_109cec0() { Clear(); }

    // Gives the references and the storage back; the array is empty afterwards. An array without storage has nothing to do. Clear of the merged
    // bscore/BSTArray.h has these steps without the first: it frees the block and leaves the elements as they are.
    void Clear()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            FreeBlock();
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
// RULE-EXCEPTION: R1, bhkRagdollTemplateData_109e720.h has this class on the NiObject that gamebryo/nianimation/NiInterpolator.h declares.
// bhkRigidBody.h brings the NiObject of gamebryo/nimain/NiObject.h, and one file cannot hold both declarations. That class names the
// settings, the kinds and the five numbers by their size only.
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
    float                        capsuleRadius;  // 54
    std::uint32_t                material;     // 58
};
static_assert(offsetof(bhkRagdollTemplateData, mass) == 0x48, "bhkRagdollTemplateData::mass offset");
static_assert(sizeof(bhkRagdollTemplateData) == 0x60, "bhkRagdollTemplateData size");
