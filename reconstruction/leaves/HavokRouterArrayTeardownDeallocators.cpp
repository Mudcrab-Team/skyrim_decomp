// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB boundaries and names; CommonLibSSE-NG declarations; meh321 Address Library names).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template (Havok compiler).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// The recipe builds without C++ exception handling: with it, this compiler calls the two agent destructors
// out of line and only 13 of the 22 match.
// HavokRouterArrayTeardownDeallocators, Delete_ method prefix: GUESS(low) STANDIN
// Class names in the method names: EXE_RTTI
// hkBaseObject: GUESS(low) STANDIN; the local stand-in in bshavok/hkReferencedObject_aa26b0.h, with the label that header gives it
// Adapted bodies: none
// 0xae19e0 HavokRouterArrayTeardownDeallocators::Delete_hkbAttributeModifier
// CI hash: 0xae19e0 ?Delete_hkbAttributeModifier@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkbAttributeModifierLayout@@I@Z
// 0xae1e50 HavokRouterArrayTeardownDeallocators::Delete_hkbBlendingTransitionEffect
// CI hash: 0xae1e50 ?Delete_hkbBlendingTransitionEffect@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkbBlendingTransitionEffectLayout@@I@Z
// 0xae1f20 HavokRouterArrayTeardownDeallocators::Delete_hkbBlendingTransitionEffectInternalState
// CI hash: 0xae1f20 ?Delete_hkbBlendingTransitionEffectInternalState@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkbBlendingTransitionEffectInternalStateLayout@@I@Z
// 0xae3740 HavokRouterArrayTeardownDeallocators::Delete_hkbFootIkDriverInfo
// CI hash: 0xae3740 ?Delete_hkbFootIkDriverInfo@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkbFootIkDriverInfoLayout@@I@Z
// 0xae3cb0 HavokRouterArrayTeardownDeallocators::Delete_hkbHandIkControlsModifier
// CI hash: 0xae3cb0 ?Delete_hkbHandIkControlsModifier@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkbHandIkControlsModifierLayout@@I@Z
// 0xb3f5b0 HavokRouterArrayTeardownDeallocators::Delete_hkpStorageSampledHeightFieldShape
// CI hash: 0xb3f5b0 ?Delete_hkpStorageSampledHeightFieldShape@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpStorageSampledHeightFieldShapeLayout@@I@Z
// 0xb9a260 HavokRouterArrayTeardownDeallocators::Delete_hkpMouseSpringAction
// CI hash: 0xb9a260 ?Delete_hkpMouseSpringAction@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpMouseSpringActionLayout@@I@Z
// 0xba8250 HavokRouterArrayTeardownDeallocators::Delete_hkpGravityGun
// CI hash: 0xba8250 ?Delete_hkpGravityGun@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpGravityGunLayout@@I@Z
// 0xc5dc70 HavokRouterArrayTeardownDeallocators::Delete_BasicArrayImplementation_float
// CI hash: 0xc5dc70 ?Delete_BasicArrayImplementation_float@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUBasicArrayImplementation_floatLayout@@I@Z
// 0xc5dd40 HavokRouterArrayTeardownDeallocators::Delete_BasicArrayImplementation_charPtr
// CI hash: 0xc5dd40 ?Delete_BasicArrayImplementation_charPtr@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUBasicArrayImplementation_charPtrLayout@@I@Z
// 0xc5de10 HavokRouterArrayTeardownDeallocators::Delete_BasicArrayImplementation_objectPtr
// CI hash: 0xc5de10 ?Delete_BasicArrayImplementation_objectPtr@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUBasicArrayImplementation_objectPtrLayout@@I@Z
// 0xc5e1e0 HavokRouterArrayTeardownDeallocators::Delete_RealArrayImplementation
// CI hash: 0xc5e1e0 ?Delete_RealArrayImplementation@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAURealArrayImplementationLayout@@I@Z
// 0xc5e3b0 HavokRouterArrayTeardownDeallocators::Delete_VecArrayImplementation
// CI hash: 0xc5e3b0 ?Delete_VecArrayImplementation@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUVecArrayImplementationLayout@@I@Z
// 0xc7e640 HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgent_hkpBvTreeAgent
// CI hash: 0xc7e640 ?Delete_hkpSymmetricAgent_hkpBvTreeAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpSymmetricAgent_hkpBvTreeAgentLayout@@I@Z
// 0xc7e710 HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgentLinearCast_hkpBvTreeAgent
// CI hash: 0xc7e710 ?Delete_hkpSymmetricAgentLinearCast_hkpBvTreeAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout@@I@Z
// 0xc7e7e0 HavokRouterArrayTeardownDeallocators::Delete_hkpBvTreeAgent
// CI hash: 0xc7e7e0 ?Delete_hkpBvTreeAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpBvTreeAgentLayout@@I@Z
// 0xc7f9f0 HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgent_hkpBvTreeStreamAgent
// CI hash: 0xc7f9f0 ?Delete_hkpSymmetricAgent_hkpBvTreeStreamAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpSymmetricAgent_hkpBvTreeStreamAgentLayout@@I@Z
// 0xc7fb90 HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent
// CI hash: 0xc7fb90 ?Delete_hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout@@I@Z
// 0xc7fd30 HavokRouterArrayTeardownDeallocators::Delete_hkpBvTreeStreamAgent
// CI hash: 0xc7fd30 ?Delete_hkpBvTreeStreamAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpBvTreeStreamAgentLayout@@I@Z
// 0xc809a0 HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgent_hkpMoppAgent
// CI hash: 0xc809a0 ?Delete_hkpSymmetricAgent_hkpMoppAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpSymmetricAgent_hkpMoppAgentLayout@@I@Z
// 0xc80a70 HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgentLinearCast_hkpMoppAgent
// CI hash: 0xc80a70 ?Delete_hkpSymmetricAgentLinearCast_hkpMoppAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpSymmetricAgentLinearCast_hkpMoppAgentLayout@@I@Z
// 0xc80b40 HavokRouterArrayTeardownDeallocators::Delete_hkpMoppAgent
// CI hash: 0xc80b40 ?Delete_hkpMoppAgent@HavokRouterArrayTeardownDeallocators@@SAPEAXPEAUhkpMoppAgentLayout@@I@Z
#include "HavokRouterArrayTeardownDeallocators.h"

// Each function ends in the same free tail. It is written out, as in HavokRouterArrayDeallocators.cpp:
// this compiler does not inline a helper that holds it.

// guess: scalar deleting destructor of hkbAttributeModifier; releases the array at +0x50, destroys the string at +0x38, runs a cleanup on the whole object, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkbAttributeModifier(hkbAttributeModifierLayout* object, unsigned int flags)
{
    ReleaseArray(object->array50, &ContainerAllocator20bce08);
    hkStringPtr_Destroy(&object->string38);
    hkbBindable_Destroy(object);
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkbBlendingTransitionEffect; releases the array at +0x70, destroys the string at +0x38, runs a cleanup on the whole object, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkbBlendingTransitionEffect(hkbBlendingTransitionEffectLayout* object, unsigned int flags)
{
    ReleaseArray(object->array70, &ContainerAllocator20bce08);
    hkStringPtr_Destroy(&object->string38);
    hkbBindable_Destroy(object);
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkbBlendingTransitionEffectInternalState; releases the array at +0x10, runs the hkBaseObject destructor, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkbBlendingTransitionEffectInternalState(hkbBlendingTransitionEffectInternalStateLayout* object, unsigned int flags)
{
    ReleaseArray(object->array10, &ContainerAllocator20bce08);
    object->hkBaseObject::~hkBaseObject();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkbFootIkDriverInfo; releases the array at +0x10, runs the hkBaseObject destructor, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkbFootIkDriverInfo(hkbFootIkDriverInfoLayout* object, unsigned int flags)
{
    ReleaseArray(object->array10, &ContainerAllocator20bce08);
    object->hkBaseObject::~hkBaseObject();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkbHandIkControlsModifier; releases the array at +0x50, destroys the string at +0x38, runs a cleanup on the whole object, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkbHandIkControlsModifier(hkbHandIkControlsModifierLayout* object, unsigned int flags)
{
    ReleaseArray(object->array50, &ContainerAllocator20bce08);
    hkStringPtr_Destroy(&object->string38);
    hkbBindable_Destroy(object);
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpStorageSampledHeightFieldShape; releases the array at +0x70, runs a cleanup on the whole object, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpStorageSampledHeightFieldShape(hkpStorageSampledHeightFieldShapeLayout* object, unsigned int flags)
{
    ReleaseArray(object->array70, &ContainerAllocator20bce08);
    hkpSampledHeightFieldShape_Destroy(object);
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpMouseSpringAction; releases the array at +0x78, runs a cleanup on the whole object, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpMouseSpringAction(hkpMouseSpringActionLayout* object, unsigned int flags)
{
    ReleaseArray(object->array78, &ContainerAllocator20bce08);
    CleanupTargetb50130(object);
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpGravityGun; releases the array at +0x38, runs a cleanup on the whole object, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpGravityGun(hkpGravityGunLayout* object, unsigned int flags)
{
    ReleaseArray(object->array38, &ContainerAllocator20bce08);
    CleanupTargetba6b20(object);
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of BasicArrayImplementation<float, 3>; stores a class table, releases the array at +0x10 through the object's allocator, stores the base table, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_BasicArrayImplementation_float(BasicArrayImplementation_floatLayout* object, unsigned int flags)
{
    object->table = BasicArrayImplementation_float_vftable;
    ReleaseArray(object->array10, object->allocator20);
    object->table = hkDataRefCounted_vftable;
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of BasicArrayImplementation<char*, 10>; stores a class table, releases the array at +0x10 through the object's allocator, stores the base table, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_BasicArrayImplementation_charPtr(BasicArrayImplementation_charPtrLayout* object, unsigned int flags)
{
    object->table = BasicArrayImplementation_charPtr_vftable;
    ReleaseArray(object->array10, object->allocator20);
    object->table = hkDataRefCounted_vftable;
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of BasicArrayImplementation<hkDataObjectImpl*, 8>; stores a class table, releases the array at +0x10 through the object's allocator, stores the base table, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_BasicArrayImplementation_objectPtr(BasicArrayImplementation_objectPtrLayout* object, unsigned int flags)
{
    object->table = BasicArrayImplementation_objectPtr_vftable;
    ReleaseArray(object->array10, object->allocator20);
    object->table = hkDataRefCounted_vftable;
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of RealArrayImplementation; stores a class table, releases the array at +0x10 through the object's allocator, stores the base table, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_RealArrayImplementation(RealArrayImplementationLayout* object, unsigned int flags)
{
    object->table = BasicArrayImplementation_float_vftable;
    ReleaseArray(object->array10, object->allocator20);
    object->table = hkDataRefCounted_vftable;
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of VecArrayImplementation; stores a class table, releases the array at +0x10 through the object's allocator, stores the base table, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_VecArrayImplementation(VecArrayImplementationLayout* object, unsigned int flags)
{
    object->table = VecArrayImplementation_vftable;
    ReleaseArray(object->array10, object->allocator20);
    object->table = hkDataRefCounted_vftable;
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpSymmetricAgent<hkpBvTreeAgent>; runs the destructor, which releases the array at +0x18, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgent_hkpBvTreeAgent(hkpSymmetricAgent_hkpBvTreeAgentLayout* object, unsigned int flags)
{
    object->hkpSymmetricAgent_hkpBvTreeAgentLayout::~hkpSymmetricAgent_hkpBvTreeAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpSymmetricAgentLinearCast<hkpBvTreeAgent>; runs the destructor, which releases the array at +0x18, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgentLinearCast_hkpBvTreeAgent(hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout* object, unsigned int flags)
{
    object->hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout::~hkpSymmetricAgentLinearCast_hkpBvTreeAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpBvTreeAgent; runs the destructor, which releases the array at +0x18, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpBvTreeAgent(hkpBvTreeAgentLayout* object, unsigned int flags)
{
    object->hkpBvTreeAgentLayout::~hkpBvTreeAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpSymmetricAgent<hkpBvTreeStreamAgent>; runs the destructor, which releases the array at +0x40, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgent_hkpBvTreeStreamAgent(hkpSymmetricAgent_hkpBvTreeStreamAgentLayout* object, unsigned int flags)
{
    object->hkpSymmetricAgent_hkpBvTreeStreamAgentLayout::~hkpSymmetricAgent_hkpBvTreeStreamAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>; runs the destructor, which releases the array at +0x40, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgent(hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout* object, unsigned int flags)
{
    object->hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout::~hkpSymmetricAgentLinearCast_hkpBvTreeStreamAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpBvTreeStreamAgent; runs the destructor, which releases the array at +0x40, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpBvTreeStreamAgent(hkpBvTreeStreamAgentLayout* object, unsigned int flags)
{
    object->hkpBvTreeStreamAgentLayout::~hkpBvTreeStreamAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpSymmetricAgent<hkpMoppAgent>; runs the destructor, which releases the array at +0x18, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgent_hkpMoppAgent(hkpSymmetricAgent_hkpMoppAgentLayout* object, unsigned int flags)
{
    object->hkpSymmetricAgent_hkpMoppAgentLayout::~hkpSymmetricAgent_hkpMoppAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpSymmetricAgentLinearCast<hkpMoppAgent>; runs the destructor, which releases the array at +0x18, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpSymmetricAgentLinearCast_hkpMoppAgent(hkpSymmetricAgentLinearCast_hkpMoppAgentLayout* object, unsigned int flags)
{
    object->hkpSymmetricAgentLinearCast_hkpMoppAgentLayout::~hkpSymmetricAgentLinearCast_hkpMoppAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}

// guess: scalar deleting destructor of hkpMoppAgent; runs the destructor, which releases the array at +0x18, then frees the object if asked.
void* HavokRouterArrayTeardownDeallocators::Delete_hkpMoppAgent(hkpMoppAgentLayout* object, unsigned int flags)
{
    object->hkpMoppAgentLayout::~hkpMoppAgentLayout();
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            unsigned short tagged = object->memSizeAndFlags;
            int allocSize = (tagged == 0xffffu) ? static_cast<int>(sizeof(*object)) : tagged;
            HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
            router->heap->BlockFree(object, allocSize);
        }
        else
        {
            GlobalDeallocTarget1177a80(object, sizeof(*object));
        }
    }
    return object;
}
