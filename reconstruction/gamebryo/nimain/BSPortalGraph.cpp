// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xfda6e0 BSPortalGraph::Functionfda6e0
// 0xfdaf80 PortalRefArray::~PortalRefArray
// Adapted bodies: none
#include "BSPortalGraph.h"
#include <intrin.h>

std::uint32_t BSPortalGraph::Functionfda6e0() const
{
    return member68;
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BSPortalGraph::BSPortalGraph()
{
}

// RVA 0xfdb1b0, 52 bytes: the destructor is declared in the header only. The target calls the
// complete base destructor first, then tests bit 0 of the flag argument before freeing the object.

inline void PortalRefTarget::DecRefCount()
{
    std::uint32_t count = _InterlockedDecrement(&refCount);  // intrinsic: atomic refcount decrement
    if (count == 0) {
        DeleteThis();
    }
}

inline PortalRefPtr::~PortalRefPtr()
{
    if (ptr) {
        ptr->DecRefCount();
    }
}

PortalRefArray::~PortalRefArray()
{
    if (data) {
        PortalRefPtr* items = static_cast<PortalRefPtr*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~PortalRefPtr();
        }
        Release();
        size = 0;
    }
}
