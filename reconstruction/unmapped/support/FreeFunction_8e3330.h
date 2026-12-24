// Source exposure: mixed (CrashLogger PDB names; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuildRequest: GUESS(low) STANDIN; CombatPathBuilderStandard holds two of these and CombatPathBuilderOpen one, the type itself has no name in the image
// CombatPathBuildRequest::CombatPathBuildRequest, CombatPathBuildRequest::object, CombatPathBuildRequest::start, CombatPathBuildRequest::goal, CombatPathBuildRequest::unk68, CombatPathBuildRequest::entries: GUESS(low)
// CountedReference, CountedReference::object, ReleaseReference_8608e0, a_reference: GUESS(low) STANDIN; a smart pointer whose release is the function 0x8608e0
// BSPathingLocation, BSPathingLocation::unk00: STANDIN EXE_RTTI; the merged header skyrim_shared/pathfinding/BSPathingLocation_11b6810.h gives its members
// BSTArray, BSTArrayAllocator, BSTArraySize: declared in the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/IOManager.h"

struct CountedReference;
void ReleaseReference_8608e0(CountedReference* a_reference);  // declared only

// Holds one reference to an object of unknown type.
struct CountedReference
{
    CountedReference() : object(nullptr) {}
    ~CountedReference() { ReleaseReference_8608e0(this); }

    void* object;  // 00
};

class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// What a combat path builder works on: two locations and a list.
class CombatPathBuildRequest
{
public:
    CombatPathBuildRequest();  // compared: 0x8e3330

    CountedReference  object;   // 00
    BSPathingLocation start;    // 08
    BSPathingLocation goal;     // 38
    std::uint32_t     unk68;    // 68
    BSTArray          entries;  // 70
};
static_assert(offsetof(CombatPathBuildRequest, goal) == 0x38, "CombatPathBuildRequest::goal offset");
static_assert(offsetof(CombatPathBuildRequest, entries) == 0x70, "CombatPathBuildRequest::entries offset");
static_assert(sizeof(CombatPathBuildRequest) == 0x88, "the distance between the two of CombatPathBuilderStandard");
