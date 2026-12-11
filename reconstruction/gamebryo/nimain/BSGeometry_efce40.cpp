// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xefce40 BSGeometry::~BSGeometry
// Adapted bodies: none
#include <intrin.h>
#include "BSGeometry_efce40.h"

// Emit the BSGeometry vtable so MSVC generates the scalar deleting destructor.
BSGeometry::BSGeometry()
{
}

// Release the intrusive shared block, skin instance, property pointers, and base NiAVObject.
BSGeometry::~BSGeometry()
{
    if (unknown140) {
        // atomic reference-count decrement on shared block
        const std::uint32_t prev = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&unknown140->refCount), -1);
        if (prev == 1) {
            delete unknown140;
            unknown140 = nullptr;
        }
    }
}
