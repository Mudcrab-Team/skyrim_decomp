// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// CI hash: 0xedd080 ??_GLeafBaseedd080@@UEAAPEAXI@Z
// 0xedd080 NiObject::dtor
#include "RefLeafedd080_edd080.h"
#include <intrin.h>


LeafBaseedd080::~LeafBaseedd080()
{
    // The reference-object counter is updated atomically.
    _InterlockedDecrement(&gCountedd080);
}

// Deleting destructor: installs the base vtable before the reference count drops, then frees the
// object through the library operator only when the flag asks for it.
LeafBaseedd080* LeafBaseedd080::Functionedd080(unsigned __int8 a_delete)
{
    static void* baseVtable = nullptr;
    objectState = 0;
    *(void**)this = &baseVtable;
    // Same atomic counter drop as the base destructor, before any free.
    _InterlockedDecrement(&gCountedd080);
    if (a_delete & 1) {
        ::operator delete(this);
    }
    return this;
}

RefLeafedd080::RefLeafedd080() = default;
RefLeafedd080::~RefLeafedd080() = default;
