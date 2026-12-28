// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObjectREFR, CombatPath, CombatPathT, CombatPathDestinationLocation: EXE_RTTI STANDIN
// MemoryManager, EnsureInit, Allocate, CombatPath::CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, a_size, a_alignment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function8ed770, Request8daf60, SharedObject8ed770, SharedPtr8ed770, BGSWorldLocation8ed770, Function8da190, Function8d95e0, g_memoryManager369a810, g_memoryManagerState369ac98, g_defaultRadius19675c0, GetMemoryManager, refCount, object, held, value, location, space, radius, unk10, a_dest, a_param, a_speed, a_actor, a_other, a_bytes, a_state, a_alignedBlock, a_from, a_loc: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm;

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);                                                 // compared callee: 0xcde810
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignedBlock);    // compared callee: 0xcde250
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
extern const float g_defaultRadius19675c0;

// Return the memory manager, initializing it on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2u) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_from) : x(a_from.x), y(a_from.y), z(a_from.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct BGSWorldLocation8ed770
{
    NiPoint3 location;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(BGSWorldLocation8ed770) == 0x18, "BGSWorldLocation8ed770 size");

class SharedObject8ed770
{
public:
    virtual ~SharedObject8ed770();  // 00

    long refCount;  // 08
};

class SharedPtr8ed770
{
public:
    SharedPtr8ed770(const SharedPtr8ed770& a_other) : object(a_other.object)
    {
        if (a_other.object) {
            // atomic: the count is shared across threads
            _InterlockedIncrement(&a_other.object->refCount);
        }
    }

    ~SharedPtr8ed770()
    {
        SharedObject8ed770* held = object;
        // atomic: the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    SharedObject8ed770* object;  // 00
};

class Request8daf60
{
public:
    explicit Request8daf60(float a_param);  // compared callee: 0x8daf60
    Request8daf60(const Request8daf60& a_other) : object(a_other.object), value(a_other.value) {}

    SharedPtr8ed770 object;  // 00
    float value;             // 08
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(Request8daf60) == 0x18, "Request8daf60 size");

class CombatPathDestinationLocation
{
public:
    explicit CombatPathDestinationLocation(const BGSWorldLocation8ed770& a_loc) :
        location(a_loc.location),
        space(a_loc.space),
        radius(g_defaultRadius19675c0)
    {
    }

    NiPoint3 location;  // 00
    TESForm* space;     // 10
    float radius;       // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

class TESObjectREFR;

class CombatPath
{
public:
    static void* operator new(std::size_t a_bytes)
    {
        return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0u, false);
    }

    explicit CombatPath(TESObjectREFR* a_actor);  // compared callee: 0x8d8ba0
    virtual ~CombatPath();                        // 00

    void Function8da190();                        // compared callee: 0x8da190
    void Function8d95e0(std::uint32_t a_speed);   // compared callee: 0x8d95e0

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    CombatPathT(TESObjectREFR* a_actor, const Request& a_request, const Destination& a_destination) :
        CombatPath(a_actor), Request(a_request), Destination(a_destination)
    {
    }

    ~CombatPathT() override;
};
static_assert(sizeof(CombatPathT<Request8daf60, CombatPathDestinationLocation>) == 0x70, "CombatPathT size");

class TESObjectREFR
{
public:
    CombatPath* Function8ed770(const BGSWorldLocation8ed770& a_dest, float a_param, std::uint32_t a_speed);
};
