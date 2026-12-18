// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB boundaries and names; CommonLibSSE-NG declarations; meh321 Address Library names).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template (Havok compiler).
// HavokRouterArrayTeardownDeallocators, Delete_ method prefix, Layout suffix and member offsets names: GUESS(low) STANDIN; each layout is a partial view, original ownership unknown
// hkbAttributeModifierLayout, hkbBlendingTransitionEffectLayout, hkbBlendingTransitionEffectInternalStateLayout, hkbFootIkDriverInfoLayout, hkbHandIkControlsModifierLayout: EXE_RTTI STANDIN
// hkpStorageSampledHeightFieldShapeLayout, hkpMouseSpringActionLayout, hkpGravityGunLayout, BasicArrayImplementation_floatLayout, BasicArrayImplementation_charPtrLayout: EXE_RTTI STANDIN
// BasicArrayImplementation_objectPtrLayout, RealArrayImplementationLayout, VecArrayImplementationLayout, hkpSymmetricAgent_hkpBvTreeAgentLayout, hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout: EXE_RTTI STANDIN
// hkpBvTreeAgentLayout, hkpSymmetricAgent_hkpBvTreeStreamAgentLayout, hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout, hkpBvTreeStreamAgentLayout, hkpSymmetricAgent_hkpMoppAgentLayout: EXE_RTTI STANDIN
// hkpSymmetricAgentLinearCast_hkpMoppAgentLayout, hkpMoppAgentLayout: EXE_RTTI STANDIN
// hkpBvTreeAgent, hkpBvTreeStreamAgent: EXE_RTTI STANDIN; partial, only the array and the destructor
// hkDataObjectImpl: EXE_RTTI
// hkBaseObject: GUESS(low) STANDIN; the local stand-in in bshavok/hkReferencedObject_aa26b0.h, with the label that header gives it
// hkDataRefCounted, hkDataArrayImpl, BasicArrayImplementation, RealArrayImplementation, VecArrayImplementation: EXE_RTTI STANDIN; partial, only the members the destructors use
// HavokElementLayout: GUESS(low) STANDIN; the element types are unknown, only their sizes are used
// hkStringPtr_Destroy: GUESS(medium); the name HavokRouterTeardownDeallocators.h gives 0xaa77d0
// hkbBindable_Destroy: GUESS(low); owner class from the placeholder names hkbBindable::sub_* in CrashLogger and in meh321/AddressLibraryDatabase@0379cb6 (ID 58391), used with permission
// hkpSampledHeightFieldShape_Destroy: GUESS(low); owner class from a placeholder name in meh321/AddressLibraryDatabase@0379cb6, used with permission
// CleanupTargetb50130, CleanupTargetba6b20: GUESS(low) STANDIN; the address placeholders RouterCleanupDeallocators5 declares
// ReleaseArray, FreeTeardownStorage: GUESS(low)
// hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the third allocator slot and its arguments, which HavokRouterArrayDeallocatorsBlockHeap stands in for
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "HavokRouterArrayDeallocators.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "bshavok/hkStringPtr_aa7850.h"

extern "C" void hkStringPtr_Destroy(hkStringPtr* string);
extern "C" void hkbBindable_Destroy(void* object);
extern "C" void hkpSampledHeightFieldShape_Destroy(void* object);
extern "C" void CleanupTargetb50130(void* object);
extern "C" void CleanupTargetba6b20(void* object);

class hkDataObjectImpl;

// guess: an array element of which only the size is known.
template <int Size>
struct HavokElementLayout
{
    unsigned char unk00[Size];
};

// guess: the destructor is empty and inline, so a derived destructor ends in the hkBaseObject table store.
// The shared header declares it with no body.
inline hkReferencedObject::~hkReferencedObject() {}

// guess: empties the array and frees its storage unless the sign bit of the capacity says it is not owned.
// The same helper is in HavokRouterTeardownDeallocators.h.
template <class T>
inline void ReleaseArray(hkArray<T>& array, HavokRouterArrayDeallocatorsContainerAllocator* allocator)
{
    int capacity = array._capacityAndFlags;
    array._size = 0;
    if (capacity >= 0)
    {
        allocator->table->bufFree(allocator, array._data, (capacity & 0x3fffffff) * static_cast<int>(sizeof(T)));
    }
    array._data = nullptr;
    array._capacityAndFlags = static_cast<int>(0x80000000u);
}

// guess: a partial stand-in for hkDataRefCounted, under its own name so its table store binds.
// The members after the table are the ones the free tail reads.
class hkDataRefCounted
{
public:
    virtual ~hkDataRefCounted() {}

    std::uint16_t memSizeAndFlags;  // 08
    unsigned char unk0a[0x6];       // 0A
};

// guess: the class RTTI puts between hkDataRefCounted and the array implementations. Nothing of it is modelled.
class hkDataArrayImpl : public hkDataRefCounted
{
};

// guess: a partial stand-in for BasicArrayImplementation<T, N>: the array and the allocator that owns its storage.
// RTTI gives the template arguments. What N means is unknown.
template <class T, int N>
struct BasicArrayImplementation : hkDataArrayImpl
{
    hkArray<T> array10;                                            // 10
    HavokRouterArrayDeallocatorsContainerAllocator* allocator20;  // 20

    // guess: the destructor. The deleting destructors of this class and of RealArrayImplementation inline it.
    ~BasicArrayImplementation() override
    {
        ReleaseArray(array10, allocator20);
    }
};

// guess: a partial stand-in for RealArrayImplementation. RTTI gives it the base BasicArrayImplementation<float, 3>
// and it declares no destructor here, so destroying it runs the base destructor. That is why the table the
// deleting destructor at 0xc5e1e0 uses is the one of the float base.
struct RealArrayImplementation : BasicArrayImplementation<float, 3>
{
};

// guess: a partial stand-in for VecArrayImplementation.
struct VecArrayImplementation : hkDataArrayImpl
{
    hkArray<float> array10;                                        // 10
    HavokRouterArrayDeallocatorsContainerAllocator* allocator20;  // 20
    unsigned char unk28[0x8];                                      // 28

    // guess: the destructor.
    ~VecArrayImplementation() override
    {
        ReleaseArray(array10, allocator20);
    }
};

// guess: partial layout of BasicArrayImplementation<float, 3>.
struct BasicArrayImplementation_floatLayout : BasicArrayImplementation<float, 3>
{
};
static_assert(sizeof(BasicArrayImplementation_floatLayout) == 40, "BasicArrayImplementation_floatLayout size");

// guess: partial layout of BasicArrayImplementation<char*, 10>.
struct BasicArrayImplementation_charPtrLayout : BasicArrayImplementation<char*, 10>
{
};
static_assert(sizeof(BasicArrayImplementation_charPtrLayout) == 40, "BasicArrayImplementation_charPtrLayout size");

// guess: partial layout of BasicArrayImplementation<hkDataObjectImpl*, 8>.
struct BasicArrayImplementation_objectPtrLayout : BasicArrayImplementation<hkDataObjectImpl*, 8>
{
};
static_assert(sizeof(BasicArrayImplementation_objectPtrLayout) == 40, "BasicArrayImplementation_objectPtrLayout size");

// guess: partial layout of RealArrayImplementation.
struct RealArrayImplementationLayout : RealArrayImplementation
{
};
static_assert(sizeof(RealArrayImplementationLayout) == 40, "RealArrayImplementationLayout size");

// guess: partial layout of VecArrayImplementation.
struct VecArrayImplementationLayout : VecArrayImplementation
{
};
static_assert(sizeof(VecArrayImplementationLayout) == 48, "VecArrayImplementationLayout size");

// guess: partial layout of hkbAttributeModifier.
struct hkbAttributeModifierLayout : hkReferencedObject
{
    unsigned char unk10[0x28];
    hkStringPtr string38;
    unsigned char unk40[0x10];
    hkArray<std::uint64_t> array50;
};
static_assert(sizeof(hkbAttributeModifierLayout) == 96, "hkbAttributeModifierLayout size");

// guess: partial layout of hkbBlendingTransitionEffect.
struct hkbBlendingTransitionEffectLayout : hkReferencedObject
{
    unsigned char unk10[0x28];
    hkStringPtr string38;
    unsigned char unk40[0x30];
    hkArray<HavokElementLayout<0x30>> array70;
    unsigned char unk80[0x10];
};
static_assert(sizeof(hkbBlendingTransitionEffectLayout) == 144, "hkbBlendingTransitionEffectLayout size");

// guess: partial layout of hkbBlendingTransitionEffectInternalState.
struct hkbBlendingTransitionEffectInternalStateLayout : hkReferencedObject
{
    hkArray<HavokElementLayout<0x30>> array10;
    unsigned char unk20[0x10];
};
static_assert(sizeof(hkbBlendingTransitionEffectInternalStateLayout) == 48, "hkbBlendingTransitionEffectInternalStateLayout size");

// guess: partial layout of hkbFootIkDriverInfo.
struct hkbFootIkDriverInfoLayout : hkReferencedObject
{
    hkArray<HavokElementLayout<0x60>> array10;
    unsigned char unk20[0x28];
};
static_assert(sizeof(hkbFootIkDriverInfoLayout) == 72, "hkbFootIkDriverInfoLayout size");

// guess: partial layout of hkbHandIkControlsModifier.
struct hkbHandIkControlsModifierLayout : hkReferencedObject
{
    unsigned char unk10[0x28];
    hkStringPtr string38;
    unsigned char unk40[0x10];
    hkArray<HavokElementLayout<0x70>> array50;
};
static_assert(sizeof(hkbHandIkControlsModifierLayout) == 96, "hkbHandIkControlsModifierLayout size");

// guess: partial layout of hkpStorageSampledHeightFieldShape.
struct hkpStorageSampledHeightFieldShapeLayout : hkReferencedObject
{
    unsigned char unk10[0x60];
    hkArray<std::int32_t> array70;
    unsigned char unk80[0x10];
};
static_assert(sizeof(hkpStorageSampledHeightFieldShapeLayout) == 144, "hkpStorageSampledHeightFieldShapeLayout size");

// guess: partial layout of hkpMouseSpringAction.
struct hkpMouseSpringActionLayout : hkReferencedObject
{
    unsigned char unk10[0x68];
    hkArray<std::uint64_t> array78;
    unsigned char unk88[0x8];
};
static_assert(sizeof(hkpMouseSpringActionLayout) == 144, "hkpMouseSpringActionLayout size");

// guess: partial layout of hkpGravityGun.
struct hkpGravityGunLayout : hkReferencedObject
{
    unsigned char unk10[0x28];
    hkArray<std::uint64_t> array38;
    unsigned char unk48[0x38];
};
static_assert(sizeof(hkpGravityGunLayout) == 128, "hkpGravityGunLayout size");

// guess: a partial stand-in for hkpBvTreeAgent, under its own name so its table store binds. RTTI puts
// hkpCollisionAgent between it and hkReferencedObject; that base is not modelled, and neither are
// the virtual functions after the destructor.
struct hkpBvTreeAgent : hkReferencedObject
{
    unsigned char unk10[0x8];
    hkArray<HavokElementLayout<0x10>> array18;
    unsigned char unk28[0x28];

    // guess: the destructor. The deleting destructors of this class and of the classes derived from it inline it.
    ~hkpBvTreeAgent() override
    {
        ReleaseArray(array18, &ContainerAllocator20bce08);
    }
};

// guess: partial layout of hkpBvTreeAgent.
struct hkpBvTreeAgentLayout : hkpBvTreeAgent
{
};
static_assert(sizeof(hkpBvTreeAgentLayout) == 80, "hkpBvTreeAgentLayout size");

// guess: partial layout of hkpSymmetricAgentLinearCast<hkpBvTreeAgent>.
struct hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout : hkpBvTreeAgentLayout
{
};
static_assert(sizeof(hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout) == 80, "hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout size");

// guess: partial layout of hkpSymmetricAgent<hkpBvTreeAgent>.
struct hkpSymmetricAgent_hkpBvTreeAgentLayout : hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout
{
};
static_assert(sizeof(hkpSymmetricAgent_hkpBvTreeAgentLayout) == 80, "hkpSymmetricAgent_hkpBvTreeAgentLayout size");

// guess: partial layout of hkpMoppAgent. RTTI gives it the base hkpBvTreeAgent.
struct hkpMoppAgentLayout : hkpBvTreeAgent
{
};
static_assert(sizeof(hkpMoppAgentLayout) == 80, "hkpMoppAgentLayout size");

// guess: partial layout of hkpSymmetricAgentLinearCast<hkpMoppAgent>.
struct hkpSymmetricAgentLinearCast_hkpMoppAgentLayout : hkpMoppAgentLayout
{
};
static_assert(sizeof(hkpSymmetricAgentLinearCast_hkpMoppAgentLayout) == 80, "hkpSymmetricAgentLinearCast_hkpMoppAgentLayout size");

// guess: partial layout of hkpSymmetricAgent<hkpMoppAgent>.
struct hkpSymmetricAgent_hkpMoppAgentLayout : hkpSymmetricAgentLinearCast_hkpMoppAgentLayout
{
};
static_assert(sizeof(hkpSymmetricAgent_hkpMoppAgentLayout) == 80, "hkpSymmetricAgent_hkpMoppAgentLayout size");

// guess: a partial stand-in for hkpBvTreeStreamAgent, under its own name so its table store binds. RTTI puts
// hkpCollisionAgent between it and hkReferencedObject; that base is not modelled, and neither are
// the virtual functions after the destructor.
struct hkpBvTreeStreamAgent : hkReferencedObject
{
    unsigned char unk10[0x30];
    hkArray<std::uint64_t> array40;

    // guess: the destructor. The deleting destructors of this class and of the classes derived from it inline it.
    ~hkpBvTreeStreamAgent() override
    {
        ReleaseArray(array40, &ContainerAllocator20bce08);
    }
};

// guess: partial layout of hkpBvTreeStreamAgent.
struct hkpBvTreeStreamAgentLayout : hkpBvTreeStreamAgent
{
};
static_assert(sizeof(hkpBvTreeStreamAgentLayout) == 80, "hkpBvTreeStreamAgentLayout size");

// guess: partial layout of hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>.
struct hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout : hkpBvTreeStreamAgentLayout
{
};
static_assert(sizeof(hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout) == 80, "hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout size");

// guess: partial layout of hkpSymmetricAgent<hkpBvTreeStreamAgent>.
struct hkpSymmetricAgent_hkpBvTreeStreamAgentLayout : hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout
{
};
static_assert(sizeof(hkpSymmetricAgent_hkpBvTreeStreamAgentLayout) == 80, "hkpSymmetricAgent_hkpBvTreeStreamAgentLayout size");

// guess: the free half of the scalar deleting destructor. Bit 0 of the flags asks for the free and bit 2
// picks the global deallocator. sizeof(Object) is the size the target passes.
// It returns nothing: with a helper that returns the object, the unit does not match.
template <class Object>
inline void FreeTeardownStorage(Object* object, unsigned int flags)
{
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(Object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(Object));
        }
    }
}

struct HavokRouterArrayTeardownDeallocators
{
    static void* Delete_hkbAttributeModifier(hkbAttributeModifierLayout* object, unsigned int flags);
    static void* Delete_hkbBlendingTransitionEffect(hkbBlendingTransitionEffectLayout* object, unsigned int flags);
    static void* Delete_hkbBlendingTransitionEffectInternalState(hkbBlendingTransitionEffectInternalStateLayout* object, unsigned int flags);
    static void* Delete_hkbFootIkDriverInfo(hkbFootIkDriverInfoLayout* object, unsigned int flags);
    static void* Delete_hkbHandIkControlsModifier(hkbHandIkControlsModifierLayout* object, unsigned int flags);
    static void* Delete_hkpStorageSampledHeightFieldShape(hkpStorageSampledHeightFieldShapeLayout* object, unsigned int flags);
    static void* Delete_hkpMouseSpringAction(hkpMouseSpringActionLayout* object, unsigned int flags);
    static void* Delete_hkpGravityGun(hkpGravityGunLayout* object, unsigned int flags);
    static void* Delete_BasicArrayImplementation_float(BasicArrayImplementation_floatLayout* object, unsigned int flags);
    static void* Delete_BasicArrayImplementation_charPtr(BasicArrayImplementation_charPtrLayout* object, unsigned int flags);
    static void* Delete_BasicArrayImplementation_objectPtr(BasicArrayImplementation_objectPtrLayout* object, unsigned int flags);
    static void* Delete_RealArrayImplementation(RealArrayImplementationLayout* object, unsigned int flags);
    static void* Delete_VecArrayImplementation(VecArrayImplementationLayout* object, unsigned int flags);
    static void* Delete_hkpSymmetricAgent_hkpBvTreeAgent(hkpSymmetricAgent_hkpBvTreeAgentLayout* object, unsigned int flags);
    static void* Delete_hkpSymmetricAgentLinearCast_hkpBvTreeAgent(hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout* object, unsigned int flags);
    static void* Delete_hkpBvTreeAgent(hkpBvTreeAgentLayout* object, unsigned int flags);
    static void* Delete_hkpSymmetricAgent_hkpBvTreeStreamAgent(hkpSymmetricAgent_hkpBvTreeStreamAgentLayout* object, unsigned int flags);
    static void* Delete_hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent(hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout* object, unsigned int flags);
    static void* Delete_hkpBvTreeStreamAgent(hkpBvTreeStreamAgentLayout* object, unsigned int flags);
    static void* Delete_hkpSymmetricAgent_hkpMoppAgent(hkpSymmetricAgent_hkpMoppAgentLayout* object, unsigned int flags);
    static void* Delete_hkpSymmetricAgentLinearCast_hkpMoppAgent(hkpSymmetricAgentLinearCast_hkpMoppAgentLayout* object, unsigned int flags);
    static void* Delete_hkpMoppAgent(hkpMoppAgentLayout* object, unsigned int flags);
};
