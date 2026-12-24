// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened; Fallout 3 sibling (f3_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: FleePackage::FleePackage, PackageLocation::operator new and PackageTarget::operator new from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:76
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:24 PackageLocation::operator new (operatornew in the origin check)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:32 PackageTarget::operator new (operatornew in the origin check)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FleePackage: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// TESPackage, TESPackage::SetProcedureType, TESPackage::procedure: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; SetProcedureType is named in the merged header unmapped/support/TESPackage_498880.h
// FleePackage::FleePackage, SetPackageLocation, SetPackageTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fleePoint, fleeTimer, teleportDoor, fleeToReference, evaluatePoint, combatMode, fleeSucceeded, knowsTarget, useHorse, SetTargetType: GUESS(low); the Fallout source has pFleePoint, fFleeTimer, hTeleportDoor, hRefFleeTo, bEvaluatePoint, bCombatMode, bFleeSucceeded, bknowstarget and busehorse
// PackageLocation, PackageLocation::SetLocReference, PackageTarget, PackageTarget::SetTargReference, TESPackage::SetIsCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, TESObjectREFR, TESObjectCELL, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4a3710, g_zeroPoint331c458, FleeEntry, entries, kFleeProcedure, kFleePackageType, kDefaultFlags, kReference, packageFlags, packageTarget, a_size, unk08, unk00, unk24, unk48, handle: GUESS(low); a cell is given to 0x4a3710
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has these members as _data, _capacity and _size
// MemoryManager: from the shared header bscore/MemoryManager.h, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class TESObjectCELL;
class TESObjectREFR;

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 g_zeroPoint331c458;  // 0x331c458

class PackageLocation
{
public:
    // The engine heap; the constructor of the package tests the result before constructing.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    PackageLocation();           // callee at 0x4a3370, declared only
    virtual ~PackageLocation();  // 00

    void SetLocReference(TESObjectREFR* a_reference);  // callee at 0x4a36b0, declared only
    void Function4a3710(TESObjectCELL* a_cell);        // callee at 0x4a3710, declared only

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

class PackageTarget
{
public:
    static constexpr std::uint8_t kReference = 0;

    // The engine heap; the constructor of the package tests the result before constructing.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    PackageTarget();   // callee at 0x4a5820, declared only
    ~PackageTarget();  // callee at 0x4a5a20, declared only

    void SetTargetType(std::uint8_t a_type);            // callee at 0x4a5bd0, declared only
    void SetTargReference(TESObjectREFR* a_reference);  // callee at 0x4a5c40, declared only

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();  // callee at 0x29c850, declared only
};

// A pointer that owns the shape of the cone.
struct ShapePointer
{
    ShapePointer() : ptr(nullptr) {}
    ~ShapePointer();  // callee at 0x3f9150, declared only

    void* ptr;  // 00
};

class TESPackage
{
public:
    TESPackage();           // callee at 0x496ca0, declared only
    virtual ~TESPackage();  // 00; callee at 0x496dd0, declared only

    void SetProcedureType(std::uint32_t a_type);  // callee at 0x497810, declared only
    void SetPackageLocation(PackageLocation* a_location);  // callee at 0x497dd0, declared only
    void SetPackageTarget(PackageTarget* a_target);        // callee at 0x4982d0, declared only
    void SetIsCreated(bool a_created);                     // callee at 0x497370, declared only

    std::uint8_t  unk08[0x18];   // 08
    std::uint32_t packageFlags;  // 20
    std::uint8_t  unk24[0x1C];   // 24
    PackageTarget* packageTarget; // 40
    std::uint8_t  unk48[0x90];   // 48
    std::uint32_t procedure;     // D8
};
static_assert(offsetof(TESPackage, packageFlags) == 0x20, "TESPackage::packageFlags offset");
static_assert(offsetof(TESPackage, procedure) == 0xD8, "TESPackage::procedure offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

struct FleeEntry;

struct ReferenceHandle
{
    ReferenceHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

class FleePackage : public TESPackage
{
public:
    static constexpr std::uint32_t kFleeProcedure = 0x16;
    static constexpr std::uint32_t kFleePackageType = 0x11;
    static constexpr std::uint32_t kDefaultFlags = 6;

    FleePackage(TESObjectREFR* a_actor, TESObjectCELL* a_cell, TESObjectREFR* a_reference);
    ~FleePackage() override;

    BSTArray<FleeEntry*> entries;          // 0E0
    NiPoint3             fleePoint;        // 0F8
    float                fleeTimer;        // 104
    ReferenceHandle      teleportDoor;     // 108
    ReferenceHandle      fleeToReference;  // 10C
    bool                 evaluatePoint;    // 110
    bool                 combatMode;       // 111
    bool                 fleeSucceeded;    // 112
    bool                 knowsTarget;      // 113
    bool                 useHorse;         // 114
};
static_assert(offsetof(FleePackage, fleePoint) == 0xF8, "FleePackage::fleePoint offset");
static_assert(offsetof(FleePackage, teleportDoor) == 0x108, "FleePackage::teleportDoor offset");
static_assert(offsetof(FleePackage, evaluatePoint) == 0x110, "FleePackage::evaluatePoint offset");
static_assert(offsetof(FleePackage, useHorse) == 0x114, "FleePackage::useHorse offset");
