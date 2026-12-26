// Source exposure: mixed (community headers; CrashLogger PDB names; a sibling symbol map; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequestOrbit, CombatPathRequestOrbit::CombatPathRequestOrbit: CRASHLOGGER_PDB(59818@2026.10.24)
// fOrbitRadius: SYMBOLS(fo4-pdb); as the merged CombatPathRequestOrbit_8daf60.h names it
// CombatPath, CombatPathT, CombatPathDestinationLocation, Actor, NiPoint3: from the merged Character_8ed500.h, labelled there
// CreateOrbitPath8ed770, PathLocation8ed770, RefCounted8ed770, SharedPointer8ed770, g_defaultRadius19675c0, all parameters and the members not named above: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/actors/Character_8ed500.h"

// The radius a destination has when none is asked for, -1.
extern const float g_defaultRadius19675c0;  // 0x19675c0

// An object that is shared by counting its holders.
class RefCounted8ed770
{
public:
    virtual ~RefCounted8ed770();  // 00

    void AddRef() { _InterlockedIncrement(&references); }  // holders on several threads share the count
    long Release() { return _InterlockedDecrement(&references); }  // returns the holders that are left

    long references;  // 08
};
static_assert(offsetof(RefCounted8ed770, references) == 0x08, "RefCounted8ed770::references offset");

// Holds a shared object and deletes it with the last holder.
class SharedPointer8ed770
{
public:
    SharedPointer8ed770(const SharedPointer8ed770& a_from) :
        object(a_from.object)
    {
        if (a_from.object) {
            a_from.object->AddRef();
        }
    }

    ~SharedPointer8ed770()
    {
        RefCounted8ed770* const held = object;
        if (held && held->Release() == 0) {
            delete held;
        }
    }

    RefCounted8ed770* object;  // 00
};

// The request half of an orbiting path. The merged class of this name has neither the copy nor the destructor.
class CombatPathRequestOrbit
{
public:
    explicit CombatPathRequestOrbit(float a_radius);  // callee at 0x8daf60, merged in CombatPathRequestOrbit_8daf60.cpp

    // The copy shares the object and leaves the last eight bytes alone.
    CombatPathRequestOrbit(const CombatPathRequestOrbit& a_from) :
        unk00(a_from.unk00), fOrbitRadius(a_from.fOrbitRadius)
    {}

    SharedPointer8ed770 unk00;         // 00
    float               fOrbitRadius;  // 08
    std::uint32_t       unk0C;         // 0C
    std::uint64_t       unk10;         // 10
};
static_assert(sizeof(CombatPathRequestOrbit) == 0x18, "CombatPathRequestOrbit size");

// A path made of an actor, a request (at 38) and a destination (at 50). The merged CombatPathT takes no request.
template <>
class CombatPathT<CombatPathRequestOrbit, CombatPathDestinationLocation> :
    public CombatPath, public CombatPathRequestOrbit, public CombatPathDestinationLocation
{
public:
    CombatPathT(Actor* a_actor, const CombatPathRequestOrbit& a_request, const CombatPathDestinationLocation& a_destination) :
        CombatPath(a_actor), CombatPathRequestOrbit(a_request), CombatPathDestinationLocation(a_destination) {}
    ~CombatPathT() override;
};
using OrbitPath8ed770 = CombatPathT<CombatPathRequestOrbit, CombatPathDestinationLocation>;
static_assert(sizeof(OrbitPath8ed770) == 0x70, "orbit path size");

// A place: a position and the cell or world space it is in.
struct PathLocation8ed770
{
    NiPoint3 location;  // 00
    TESForm* space;     // 10
};
static_assert(offsetof(PathLocation8ed770, space) == 0x10, "PathLocation8ed770::space offset");

CombatPath* CreateOrbitPath8ed770(Actor* a_actor, const PathLocation8ed770& a_center, float a_radius, std::uint32_t a_speed);  // compared: 0x8ed770
