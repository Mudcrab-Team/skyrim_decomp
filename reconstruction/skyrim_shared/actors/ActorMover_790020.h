// Source exposure: mixed (community declarations through skyrim_shared/actors/Actor_6a6330.h; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover, PathingRequest, BSPathingRequest: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr, TESObjectREFR, IncRef, DecRef, OBJ_REFR::angle, OBJ_REFR::location, parentCell, TESObjectCELL, TESWorldSpace, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function790020, ActorMover::Function790180, a_place, unk00, ActorMover::Function78fca0, refCount, GetWorldSpace, unk0C, unk10, unk48, unk4C, unk54, unk58, unk83Bit0, unk83Bit2, unk83Bit4, unk84, a_position, a_cell, a_worldSpace, a_unk48, a_distance, a_unk54, a_extra: GUESS(low); a_position, a_cell and a_worldSpace are what the caller at 0x790180 passes
// Actor_6a6330, ScopedData11b6ab0, Manager31df208, g_manager31df208: from the merged header Actor_6a6330.h, labelled there; MemoryManager: from bscore/MemoryManager.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153 resembles BSPathingRequest::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dad3c0.cpp:113 resembles BSPathingRequest::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_0_o2.cpp:452 resembles BSPathingRequest::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/actors/Actor_6a6330.h"

// The base of the pathing requests, with the count of its holders.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Returns how many holders were left before the call.
    long DecRef()
    {
        // the count is shared across threads
        return _InterlockedExchangeAdd(&refCount, -1);
    }

    long          refCount;       // 08
    std::uint32_t unk0C;          // 0C
    std::uint8_t  unk10[0x38];    // 10
    float         unk48;          // 48
    std::uint8_t  unk4C[0x8];     // 4C
    float         unk54;          // 54
    std::uint8_t  unk58[0x2B];    // 58
    std::uint8_t  unk83Bit0 : 2;  // 83:0
    std::uint8_t  unk83Bit2 : 2;  // 83:2
    std::uint8_t  unk83Bit4 : 4;  // 83:4
    std::uint8_t  unk84[0x7C];    // 84
};
static_assert(offsetof(BSPathingRequest, unk48) == 0x48, "BSPathingRequest::unk48 offset");
static_assert(offsetof(BSPathingRequest, unk54) == 0x54, "BSPathingRequest::unk54 offset");
static_assert(offsetof(BSPathingRequest, unk84) == 0x84, "BSPathingRequest::unk84 offset");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260
    ~PathingRequest() override;
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_object) :
        _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        if (object && object->DecRef() == 1) {
            delete object;
        }
    }

    T* _ptr;  // 00
};

class TESObjectCELL;
class TESWorldSpace;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The place of a reference in the world.
class TESObjectREFR
{
public:
    TESWorldSpace* GetWorldSpace() const;  // compared callee: 0x2f3e00

    std::uint8_t   unk00[0x48];  // 00
    NiPoint3       angle;        // 48
    NiPoint3       location;     // 54
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, angle) == 0x48, "TESObjectREFR::angle offset");
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class ActorMover
{
public:
    virtual ~ActorMover();

    bool Function78fca0(BSTSmartPointer<PathingRequest>* a_request);  // compared callee: 0x78fca0
    bool Function790020(NiPoint3* a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_unk48, float a_distance, float a_unk54, void* a_extra);  // compared: 0x790020
    bool Function790180(TESObjectREFR* a_place, float a_distance, float a_unk54, void* a_extra);  // compared: 0x790180

    Actor_6a6330* actor;  // 08
};
static_assert(offsetof(ActorMover, actor) == 0x08, "ActorMover::actor offset");
