// Source exposure: mixed (CrashLogger PDB names; through EhFactoryHeap.h, CommonLibSSE-NG declarations and sibling symbol-file names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x82d9b0
// SPDX-License-Identifier: CC0-1.0
// BSPathingLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk00, Location1203f70, Location1203f70::Clone, Location1203f70::holder30, Location1203f70::unk38, Location1203f70::unk3C, Location1203f70::unk40, a_other: GUESS(low); the class is not identified
// Counted1203f70, Counted1203f70::refCount, Holder1203f70, Holder1203f70::ptr: GUESS(low) STANDIN; a shared object with its count at 8
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../leaves/EhFactoryHeap.h"

class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_other);  // compared callee: 0x11b6600

    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class Counted1203f70
{
public:
    virtual ~Counted1203f70();  // 00

    long refCount;  // 08
};

class Holder1203f70
{
public:
    Holder1203f70(const Holder1203f70& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    Counted1203f70* ptr;  // 00
};

class Location1203f70 : public BSPathingLocation, public EhFactoryHeap
{
public:
    // A new copy of this object from the process memory manager.
    Location1203f70* Clone() const;  // compared: 0x1203f70

    Holder1203f70 holder30;  // 30
    std::uint32_t unk38;     // 38
    std::uint32_t unk3C;     // 3C
    std::uint32_t unk40;     // 40
};
static_assert(offsetof(Location1203f70, holder30) == 0x30, "Location1203f70::holder30 offset");
static_assert(sizeof(Location1203f70) == 0x48, "the size the copy asks for");
