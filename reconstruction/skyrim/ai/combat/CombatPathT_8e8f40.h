// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathDestination and what they are made of: from CombatPathT_8e8d90.h, labelled there
// CombatPathRequestAdapter, CombatPathRequestMultiGoal, CombatPathRequestWeightedMultiGoal, CombatPathRequestFlight, CombatPathRequestHover, CombatPathRequestFlyingAttack: EXE_RTTI; the names, the bases and the offsets of the bases are those of the image's type descriptors
// CombatPathDestinationLocations, CombatPathDestinationRefs: EXE_RTTI; same source
// CombatPathingRequestAdapter, CombatPathingRequestMultiGoal, PathingRequestFly, PathingRequestFlyHover, PathingRequestFlyAction: EXE_RTTI; only the names are used
// BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the creators construct is declared
// hTarget: SYMBOLS(fo4-pdb)
// Adapted, unk00, unk04, unk08, unk0C, unk30: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathT_8e8d90.h"

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// An engine array. The element types are not known here, and nothing compared releases one.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
    ~BSTArray();  // releases the elements; declared only, for when a later member fails to construct
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class CombatPathingRequestAdapter;
class CombatPathingRequestMultiGoal;
class PathingRequestFly;
class PathingRequestFlyHover;
class PathingRequestFlyAction;

// A request that wraps one of the flying requests; only the wrapped type's name is used here.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};
static_assert(sizeof(CombatPathRequestMultiGoal) == 0x8, "CombatPathRequestMultiGoal size");

class CombatPathRequestWeightedMultiGoal : public CombatPathRequestMultiGoal
{
public:
    CombatPathRequestWeightedMultiGoal();  // callee at 0x8da690

    BSTArray<void*> unk08;  // 08
};
static_assert(sizeof(CombatPathRequestWeightedMultiGoal) == 0x20, "CombatPathRequestWeightedMultiGoal size");

class CombatPathRequestFlight : public CombatPathRequestAdapter<PathingRequestFly>
{
public:
    CombatPathRequestFlight();  // callee at 0x8daed0
};
static_assert(sizeof(CombatPathRequestFlight) == 0x8, "CombatPathRequestFlight size");

class CombatPathRequestHover : public CombatPathRequestAdapter<PathingRequestFlyHover>
{
public:
    CombatPathRequestHover();  // callee at 0x8db2c0

    BSTArray<void*> unk08;  // 08
};
static_assert(sizeof(CombatPathRequestHover) == 0x20, "CombatPathRequestHover size");

class CombatPathRequestFlyingAttack : public CombatPathRequestAdapter<PathingRequestFlyAction>
{
public:
    CombatPathRequestFlyingAttack();  // callee at 0x8db700

    BSPointerHandle<Actor> hTarget;  // 08
};
static_assert(sizeof(CombatPathRequestFlyingAttack) == 0x10, "CombatPathRequestFlyingAttack size");

class CombatPathDestinationLocations : public CombatPathDestination
{
public:
    // Starts without a location.
    CombatPathDestinationLocations() {}

    BSTArray<void*> unk00;  // 00
};
static_assert(sizeof(CombatPathDestinationLocations) == 0x18, "CombatPathDestinationLocations size");

class CombatPathDestinationRefs : public CombatPathDestinationRef
{
public:
    CombatPathDestinationRefs();  // callee at 0x8eeff0

    BSTArray<void*> unk30;  // 30
};
static_assert(sizeof(CombatPathDestinationRefs) == 0x48, "CombatPathDestinationRefs size");

static_assert(sizeof(CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations>) == 0x60, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationRefs>) == 0x90, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationLocations>) == 0x70, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationRefs>) == 0xA0, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestFlight, CombatPathDestinationRef>) == 0x78, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestHover, CombatPathDestinationNone>) == 0x58, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestFlyingAttack, CombatPathDestinationNone>) == 0x48, "the allocation size the creator requests");
