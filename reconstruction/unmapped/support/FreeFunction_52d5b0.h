// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling map bodies through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the map is NiTMapBase of bssystem/NiStream_ee3980.h and the handle lookup follows skyrim_shared/refs/BSPointerHandleLookup.h.
// BSHandleRefObject, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers
// TESWaterSystem, TESWaterSystem::timeSinceLastRipplePlaced, TESWaterSystem::wadingWaterData, WadingWaterData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// Function52d5b0, RipplePoint_52d5b0, Actor_52d5b0, ReferenceForm_52d5b0, HandleEntry_52d5b0, ActorHandleLookup_52d5b0, GetSmartPointer, ActorRefPtr_52d5b0, g_handleTable_52d5b0, g_zeroPoint331c658, g_zeroPoint331c458, g_player_52d5b0, kIndexMask, kAgeMask, kInUseBit, kIndexShift, handle, index, entry, current, previous, position, x, y, flags, ptr, unk<offset>, a_system, a_actor, a_wading, a_handle, a_out, a_size, a_right: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiTMapBase_52f7b0.h"
#include "../../skyrim_shared/refs/BSHandleRefObject.h"

// A point in the square around the player; it is copied part by part.
struct RipplePoint_52d5b0
{
    RipplePoint_52d5b0& operator=(const RipplePoint_52d5b0& a_right)
    {
        x = a_right.x;
        y = a_right.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};

extern const RipplePoint_52d5b0 g_zeroPoint331c658;  // data at 0x331c658
extern const NiPoint3           g_zeroPoint331c458;  // data at 0x331c458

// The form part of a placed reference.
class ReferenceForm_52d5b0
{
public:
    virtual ~ReferenceForm_52d5b0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ReferenceForm_52d5b0) == 0x20, "ReferenceForm_52d5b0 size");

class Actor_52d5b0 : public ReferenceForm_52d5b0, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x24];  // 30
    NiPoint3     position;     // 54
};
static_assert(offsetof(Actor_52d5b0, position) == 0x54, "Actor_52d5b0::position offset");

// Where an actor stirs the water: the ripple points now and before, and the place they were made for.
struct WadingWaterData
{
    WadingWaterData()
    {
        current = g_zeroPoint331c658;
        previous = g_zeroPoint331c658;
        position = g_zeroPoint331c458;
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    RipplePoint_52d5b0 current;   // 00
    RipplePoint_52d5b0 previous;  // 08
    NiPoint3           position;  // 10
};
static_assert(sizeof(WadingWaterData) == 0x1C, "WadingWaterData size");

struct HandleEntry_52d5b0
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry_52d5b0) == 0x10, "HandleEntry_52d5b0 size");

extern HandleEntry_52d5b0 g_handleTable_52d5b0[];

class ActorHandleLookup_52d5b0
{
public:
    // noinline: own body at 0x18ff80; the image calls it out of line, and its visible body shows that the output's address is not kept
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<Actor_52d5b0>& a_handle, NiPointer<Actor_52d5b0>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.native_handle;
        if (handle) {
            const std::uint32_t       index = handle & kIndexMask;
            const HandleEntry_52d5b0& entry = g_handleTable_52d5b0[index];
            a_out = static_cast<Actor_52d5b0*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != (handle & kAgeMask) ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return a_out.get() != nullptr;
    }
};

// Holds the actor a handle names for as long as it lives.
class ActorRefPtr_52d5b0 : public NiPointer<Actor_52d5b0>
{
public:
    explicit ActorRefPtr_52d5b0(const BSPointerHandle<Actor_52d5b0>& a_handle)
    {
        ActorHandleLookup_52d5b0::GetSmartPointer(a_handle, *this);
    }
};

// Partial view of the water system: the part that follows actors through water.
class TESWaterSystem
{
public:
    std::uint8_t unk00[0xD4];                // 00
    float        timeSinceLastRipplePlaced;  // D4
    NiTPointerMap<BSPointerHandle<Actor_52d5b0>, WadingWaterData*> wadingWaterData;  // D8
};
static_assert(offsetof(TESWaterSystem, wadingWaterData) == 0xD8, "wadingWaterData offset");

extern Actor_52d5b0* g_player_52d5b0;  // data at 0x3230778

void Function52d5b0(TESWaterSystem* a_system, const BSPointerHandle<Actor_52d5b0>& a_actor, bool a_wading);  // compared: 0x52d5b0
